# Pong

2D igra Pong u C++-u s bibliotekom raylib 5.5, racunalnim protivnikom, power-upovima i razinama. Projekt iz kolegija Objektno orijentirano programiranje.

## Autori

Ante Penić 
Stipe Protuđer

## Kako pokrenuti

Potrebno: CMake 3.24 ili noviji, Git i C++ prevoditelj.

    cmake -S . -B build
    cmake --build build

Prva konfiguracija moze trajati nekoliko minuta jer CMake sam preuzima raylib. Zatim pokrenuti izvrsnu datoteku pong iz direktorija build (na Windowsima ovisno o prevoditelju moze biti u build/Debug ili build/Release).

## Kontrole

Lijevi igrac: W i S
Desni igrac: Strelica gore i strelica dolje

## Ovisnosti

CMake 3.24 ili noviji i raylib 5.5 (preuzima se automatski preko FetchContent).

## Rjecenja mogucih problema

Konfiguracija predugo traje: pricekati, prvo preuzimanje raylib biblioteke traje nekoliko minuta.