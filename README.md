# irrigacao-inteligente-esp32
Sistema de irrigação inteligente com ESP32 (Projeto FIAP)
# 🌱 Sistema de Irrigação Inteligente – FarmTech

Projeto desenvolvido com ESP32 no Wokwi para simular irrigação automatizada.

## 🎯 Objetivo
Automatizar a irrigação com base em:
- Umidade
- Nutrientes (NPK)
- pH (simulado com LDR)

## 🧠 Lógica
- Liga irrigação se umidade < 50%
- Ou se:
  - Umidade < 60%
  - NPK ativos
  - pH fora da faixa ideal

## 🔧 Componentes
- ESP32
- DHT22
- LDR
- 3 botões
- Relé

## 🖼️ Circuito
![Circuito](docs/circuito.png)

## 🎥 Vídeo
(coloque aqui o link depois)
