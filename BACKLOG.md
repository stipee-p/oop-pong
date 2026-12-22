# Backlog: Pong
 
Pong je 2D igra za dva igraca (ili igraca protiv racunala), napisana u C++-u s bibliotekom raylib 5.5. Osnovna igra: dva igraca upravljaju reketima (W/S i strelice gore/dolje), loptica se odbija, a pobjednik je tko prvi dode do 5 bodova. Zatim se dodaje racunalni protivnik s vise taktika (posebne klase sa zajednickim suceljem), power-upovi koji traju odredeno vrijeme (hijerarhija klasa), razine s preprekama ucitane iz datoteke, turnir protiv sve jacih racunalnih protivnika i ljestvica najboljih rezultata. Opseg je prosiren prema dogovoru s profesoricom (Pong uz dodatke). Logika igre nalazi se u core/ i ne ovisi o raylib-u, a prikaz i ulaz u view/. Resursi raylib biblioteke drze se u RAII klasama.
 
## B01: Kostur (CMake, prozor, nacrtani reketi i loptica)
 
Prioritet: 1
Procjena: S
Status: gotovo
 
Kako demonstrirati: Prevesti projekt CMakeom i pokrenuti. Otvara se prozor u kojem su nacrtani teren sa sredisnjom crtom, dva reketa i loptica.
 
Biljeske: Prozor je u klasi Window (RAII). Ovo je kostur oznacen tagom pitch1.
 
## B02: Kretanje loptice i odbijanje od gornjeg i donjeg ruba
 
Prioritet: 2
Procjena: S
Status: gotovo
 
Kako demonstrirati: Pokrenuti igru. Loptica se sama krece i odbija se od gornjeg i donjeg ruba prozora.
 
Biljeske: Klasa Ball u core/. Brzina je zadana po frameu (ciljani 60 FPS). Kad loptica prode lijevi ili desni rub, Ball::Update vraca tko je dobio gol, a bodove vodi Game.
 
## B03: Dva reketa za dva igraca
 
Prioritet: 3
Procjena: S
Status: gotovo
 
Kako demonstrirati: Pokrenuti igru. Lijevi reket se pomice tipkama W/S, a desni strelicama gore/dolje. Nijedan reket ne izlazi izvan prozora.
 
Biljeske: Klasa Paddle u core/ ne zna za tipkovnicu. Tipke cita view/Input i Game-u salje smjer (-1, 0 ili 1).
 
## B04: Sudar loptice i reketa
 
Prioritet: 4
Procjena: S
Status: gotovo
 
Kako demonstrirati: Pokrenuti igru i pomaknuti reket pred lopticu. Loptica se odbija od reketa i mijenja smjer. Ne "zalijepi" se za reket.
 
Biljeske: Sudar kruga i pravokutnika racunamo sami u core/ (bez raylib funkcija). Nakon sudara smjer se postavlja prema van od reketa.
 
## B05: Bodovanje, prikaz rezultata i kraj meca
 
Prioritet: 5
Procjena: M
Status: gotovo
 
Kako demonstrirati: Pustiti lopticu da prode iza reketa. Bod se pribroji suprotnom igracu, rezultat je prikazan, a loptica krece iz sredine. Kad netko dode do 5 bodova, igra staje i prikazuje se pobjednik.
 
Biljeske: Od ove stavke igra je igriva za dva igraca.
 
## B06: Razdvajanje logike i prikaza (core/ i view/)
 
Prioritet: 6
Procjena: M
Status: gotovo
 
Kako demonstrirati: Pokazati strukturu direktorija: nijedna datoteka u core/ ne ukljucuje raylib.h. Window (RAII) i Renderer nalaze se u view/. Igra radi jednako kao prije.
 
Biljeske: Game ne zna za Renderer, Renderer samo cita stanje iz Game.
 
## B07: Racunalni protivnik: sucelje AiStrategy i strategija pracenja
 
Prioritet: 7
Procjena: M
Status: nije pocelo
 
Kako demonstrirati: Odabrati igru protiv racunala. Desni reket sam prati lopticu.
 
Biljeske: AiStrategy je apstraktna klasa (sucelje) koja vraca kamo reket treba ici. AiPaddle nasljeduje Paddle i drzi jednu strategiju. Prva strategija je TrackingStrategy (prati y loptice).
 
## B08: Dodatne AI taktike: predvidanje putanje i namjerna pogreska
 
Prioritet: 8
Procjena: M
Status: nije pocelo
 
Kako demonstrirati: Pokrenuti igru s razlicitim strategijama. PredictiveStrategy ceka lopticu na mjestu gdje ce stici, ukljucujuci odbijanje od gornjeg i donjeg ruba. MistakeStrategy povremeno namjerno promasi.
 
Biljeske: Sve strategije implementiraju isto sucelje, pa se mogu zamijeniti bez izmjene AiPaddle.
 
## B09: Hijerarhija PowerUp s trajanjem i prvi power-up (duzi reket)
 
Prioritet: 9
Procjena: M
Status: nije pocelo
 
Kako demonstrirati: Pokrenuti igru. Svakih 8 do 12 sekundi na terenu se pojavi power-up. Kad ga pokupi igrac koji je zadnji dodirnuo lopticu, njegov reket je duzi 8 sekundi, a zatim se vrati na staru duljinu.
 
Biljeske: PowerUp je apstraktna klasa s virtualnim metodama Primijeni i Ukloni te trajanjem. Game drzi aktivne power-upove u std::vector<std::unique_ptr<PowerUp>>. Vrijeme (dt) ulazi u Game kao parametar, jer logika ne smije zvati raylib.
 
## B10: Power-upovi: kraci reket i promjena brzine loptice
 
Prioritet: 10
Procjena: S
Status: nije pocelo
 
Kako demonstrirati: Pokupiti power-up ShorterPaddle: protivnikov reket je kraci 8 sekundi. Pokupiti BallSpeedChange: loptica je 6 sekundi brza (ili sporija).
 
Biljeske: Svaki power-up je nova klasa koja nasljeduje PowerUp.
 
## B11: Power-up: vise loptica
 
Prioritet: 11
Procjena: M
Status: nije pocelo
 
Kako demonstrirati: Pokupiti power-up MultiBall. Na terenu se 10 sekundi nalaze dvije dodatne loptice, a gol se broji za svaku.
 
Biljeske: Game umjesto jedne loptice drzi std::vector<Ball>.
 
## B12: Power-upovi: obrnute kontrole i zid iza reketa
 
Prioritet: 12
Procjena: M
Status: nije pocelo
 
Kako demonstrirati: Pokupiti power-up ReverseControls: protivniku su 6 sekundi zamijenjeni smjerovi gore i dolje. Pokupiti BackWall: iza reketa se pojavi zid koji jednom odbije lopticu.
 
Biljeske: Sa ovom stavkom hijerarhija ima 6 vrsta power-upova.
 
## B13: Razine ucitane iz datoteke
 
Prioritet: 13
Procjena: M
Status: nije pocelo
 
Kako demonstrirati: Pobijediti u prvoj razini. Ucita se sljedeca iz datoteke (levels/razina2.txt) s vecom brzinom loptice i jacim protivnikom.
 
Biljeske: Klasa Level cita tekstualnu datoteku: svaki znak je jedna celija, "." je prazno, a "#" prepreka. Greske pri citanju rjesavaju se iznimkama.
 
## B14: Prepreke u razinama
 
Prioritet: 14
Procjena: M
Status: nije pocelo
 
Kako demonstrirati: Pokrenuti razinu s preprekama. Prepreke su nacrtane na terenu, a loptica se odbija od njih.
 
Biljeske: Level sadrzi Obstacle objekte. Sudar loptice i prepreke koristi istu funkciju sudara kao i reket.
 
## B15: Glavni izbornik i ekran kraja
 
Prioritet: 15
Procjena: S
Status: gotovo
 
Kako demonstrirati: Pokrenuti igru. Prikazuje se izbornik s naslovom i uputama, a Enter pokrece igru. Kad netko dode do 5 bodova, prikazuje se pobjednik uz odbrojavanje od 5 sekundi, nakon cega se igra vraca u izbornik (Enter preskace cekanje).
 
Biljeske: Ekrani (izbornik, igra, kraj) su stanje prikaza u main.cpp i ne ulaze u core/. Izbornik se kasnije prosiruje opcijama za turnir i ljestvicu (B16 i B17).
 
## B16: Turnir protiv sve jacih protivnika
 
Prioritet: 16
Procjena: M
Status: nije pocelo
 
Kako demonstrirati: U izborniku odabrati turnir. Igra se niz mecevi protiv sve jacih protivnika (npr. pracenje s pogreskom, pracenje, predvidanje s pogreskom, predvidanje). Nakon pobjede dolazi sljedeci protivnik, a nakon poraza turnir zavrsava.
 
Biljeske: Klasa Tournament vodi niz mecevi i bira protivnika. Dodaje novu opciju u izbornik iz B15.
 
## B17: Ljestvica najboljih rezultata
 
Prioritet: 17
Procjena: M
Status: nije pocelo
 
Kako demonstrirati: Zavrsiti turnir i upisati ime. Rezultat se pojavi na ljestvici, a ljestvica ostaje spremljena i nakon ponovnog pokretanja igre.
 
Biljeske: Klasa Leaderboard sprema najboljih 5 rezultata u tekstualnu datoteku i cita ih pri pokretanju. Prikazuje se kao opcija u izborniku.