# Jr PE Adapter 🎸

O **Jr PE Adapter** é um controlador de pedal de expressão USB-MIDI de baixa latência e **Plug-and-Play**. Desenvolvido com o microcontrolador **Arduino Pro Micro (ATmega32U4)**, ele converte sinais analógicos de um pedal de expressão comum em mensagens MIDI nativas, permitindo o controle de efeitos em tempo real (Wah, Volume, Whammy) em qualquer DAW ou plugin.

## ✨ Destaques
- **Nativo USB:** Não requer softwares de ponte serial ou drivers adicionais (Class Compliant).
- **Nome Personalizado:** O dispositivo é identificado pelo Windows/macOS/Linux como "Jr PE Adapter".
- **Filtro de Ruído:** Algoritmo de estabilização para evitar oscilações nos parâmetros do software.
- **Porta USB-C:** Maior durabilidade e compatibilidade com cabos modernos.

## 🛠️ Hardware Necessário
- 1x **Arduino Pro Micro** (Versão 5V / ATmega32U4 com USB-C).
- 1x **Jack P10 Estéreo** (TRS) - Modelo LS-2039.
- 1x Cabo USB-C.
- Fios para conexão e gabinete para montagem.

## 🔌 Esquema de Ligação (Pinagem)
O jack LS-2039 deve ser conectado ao Arduino seguindo o padrão TRS (Tip-Ring-Sleeve):

| Terminal Jack P10 | Pino Arduino | Função MIDI |
| :--- | :--- | :--- |
| **Sleeve (S)** - Perto da rosca | **GND** | Terra (Referência) |
| **Ring (R)** - Central | **A1** | Sinal (Wiper / Expressão) |
| **Tip (T)** - Fundo | **VCC (5V)** | Alimentação do Potenciômetro |

> **Nota:** Certifique-se de soldar nos terminais de contato direto do jack, e não nos terminais de "chave" (desvio).

## 💻 Configuração do Ambiente

### 1. Dependências
É necessário instalar a seguinte biblioteca no Arduino IDE:
- **MIDIUSB** (por Arduino)

### 2. Personalização do Nome (Branding)
Para que o computador reconheça o dispositivo como **Jr PE Adapter**:
1. Feche o Arduino IDE.
2. Localize o arquivo `boards.txt` em `%LOCALAPPDATA%\Arduino15\packages\arduino\hardware\avr\[versão]\`.
3. Procure pela seção do Arduino Leonardo.
4. Altere o valor de `leonardo.build.usb_product` para `"Jr PE Adapater"`.
5. Salve o arquivo e abra o IDE.

## 🚀 Como Usar
1. Conecte o pedal de expressão ao Jack P10 do adaptador.
2. Conecte o cabo USB ao computador.
3. No seu software de música (Ableton, Amplitube, Guitar Rig), habilite o dispositivo de entrada MIDI **Jr PE Adapter**.
4. Use a função **MIDI Learn** do seu plugin para mapear o pedal ao parâmetro desejado (CC#11 padrão).

## 📄 Código Fonte
O código utiliza o pino analógico **A1** e envia mensagens de **Control Change (CC)** no canal MIDI 1.
