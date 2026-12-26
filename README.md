# Data Logger de Sensores (ESP32)

![Capa do projeto](capa.svg)


> Projeto que desenvolvi para o meu portfólio — sou o **Bruno Henrique da Silva Magalhães (BrunoxDev)**.
> Skill: **ESP32** · Nível: **avançado**

## O que é

Registra leituras de luminosidade (LDR) e temperatura interna com carimbo de tempo via NTP e serve os últimos registros em JSON.

## Como funciona

ESP32 sincroniza relógio por NTP, guarda amostras em buffer circular e expõe /dados em JSON para dashboards.

## Como rodar / montar

Suporte ESP32 na Arduino IDE; ajuste Wi-Fi; LDR no GPIO 34. Acesse http://IP-do-esp32/dados.

## Habilidades desenvolvidas

Neste projeto, desenvolvi e pratiquei:

- Leitura periódica de sensores no ESP32
- Buffer circular para registro de dados
- Relógio via NTP e exposição dos dados em JSON
