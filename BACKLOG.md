# Backlog: Pong

Pong je 2D igra za jednog igraca protiv racunalnog protivnika, napisana u C++-u s bibliotekom raylib 5.5. Igrac pomice svoj reket strelicama i odbija lopticu, a AI reket prati lopticu. Igra se do zadanog broja bodova. Uz osnovnu igru dodani su power-upovi (duzi reket, brza/sporija loptica, vise loptica, zid iza reketa, obrnute kontrole) i razine s rastucom tezinom AI-ja. Logika igre odvojena je od prikaza (core/ i view/), a resursi raylib biblioteke drze se u RAII klasama.

## B01: Kostur (CMake, prozor, nacrtani reketi i loptica)

Prioritet: 1
Procjena: S
Status: gotovo

Kako demonstrirati: Prevesti projekt CMakeom i pokrenuti. Otvara se prozor u kojem su nacrtani teren sa sredisnjom crtom, dva reketa i loptica.

Biljeske: Prozor je u klasi Window (RAII). Ovo je kostur oznacen tagom pitch1.

## B02: Kretanje loptice i odbijanje od gornjeg i donjeg ruba

Prioritet: 2
Procjena: S
Status: nije pocelo

Kako demonstrirati: Pokrenuti igru. Loptica se sama krece i odbija se od gornjeg i donjeg ruba prozora.

Biljeske: Kretanje ovisi o proteklom vremenu (delta time), a ne o broju frameova.

## B03: Reket igraca

Prioritet: 3
Procjena: S
Status: nije pocelo

Kako demonstrirati: Pokrenuti igru i strelicama gore/dolje pomicati lijevi reket. Reket ne izlazi izvan prozora.

Biljeske: Nema.

## B04: Sudar loptice i reketa

Prioritet: 4
Procjena: S
Status: nije pocelo

Kako demonstrirati: Pokrenuti igru i pomaknuti reket pred lopticu. Loptica se odbija od reketa i mijenja smjer.

Biljeske: Nema.

## B05: AI reket koji prati lopticu

Prioritet: 5
Procjena: S
Status: nije pocelo

Kako demonstrirati: Pokrenuti igru. Desni reket sam prati lopticu.

Biljeske: Od ove stavke igra je igriva.

## B06: Bodovanje, prikaz rezultata i kraj igre

Prioritet: 6
Procjena: M
Status: nije pocelo

Kako demonstrirati: Pustiti lopticu da prode iza reketa. Bod se pribroji suprotnoj strani i rezultat je prikazan. Kad netko dosegne zadani broj bodova, prikazuje se kraj igre.

Biljeske: Nema.

## B07: Razdvajanje logike i prikaza (core/ i view/)

Prioritet: 7
Procjena: M
Status: nije pocelo

Kako demonstrirati: Pokazati strukturu direktorija: klase u core/ ne ukljucuju raylib.h. Igra radi jednako kao prije.

Biljeske: Logika igre koristi samo standardnu biblioteku, a raylib se koristi samo za prikaz i ulaz.

## B08: Osnovna klasa PowerUp i prvi power-up (duzi reket)

Prioritet: 8
Procjena: M
Status: nije pocelo

Kako demonstrirati: Pokrenuti igru. Na terenu se pojavi power-up, a kad ga igrac pokupi, njegov reket postaje duzi na ograniceno vrijeme.

Biljeske: PowerUp je apstraktna klasa s virtualnim metodama, a konkretni power-upovi je nasljeduju (polimorfizam).

## B09: Power-upovi: brza/sporija loptica, vise loptica

Prioritet: 9
Procjena: M
Status: nije pocelo

Kako demonstrirati: Pokupiti power-up. Loptica se ubrza ili uspori, odnosno na terenu se pojavi vise loptica.

Biljeske: Nema.

## B10: Power-upovi: zid iza reketa, obrnute kontrole

Prioritet: 10
Procjena: M
Status: nije pocelo

Kako demonstrirati: Pokupiti power-up. Iza reketa se pojavi zid koji odbija lopticu i drugi power up gdje se protivniku obrnu kontrole.

Biljeske: Nema.

## B11: Razine (tezina AI-ja raste, brzina loptice)

Prioritet: 11
Procjena: M
Status: nije pocelo

Kako demonstrirati: Pobijediti u prvoj razini. Pocinje sljedeca u kojoj je loptica brza, a AI reket bolji.

Biljeske: Nema.

## B12: Izbornik i zvukovi (samo ako stignemo)

Prioritet: 12 | Procjena: M | Status: nije pocelo

Kako demonstrirati: Pri pokretanju prikazuje se izbornik s opcijom "Nova igra", a odbijanje loptice i bodovi imaju zvuk.

Biljeske: Radi se samo ako ostane vremena.