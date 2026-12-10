# Krestik-nolik (Tic-Tac-Toe)

Ikki o'yinchi yoki kompyuterga qarshi o'ynaladigan krestik-nolik o'yini.
Loyiha avval C++ da konsol o'yini sifatida yozildi, keyin veb-versiyaga o'tkazildi.

O'ynab ko'rish: https://sabrinajumabekova.github.io/tic-tac-toe/

## Imkoniyatlar

- 3x3 taxta, navbat bilan X va O yuradi
- Kompyuterga qarshi rejim (bot yutadi, to'sadi, markazni egallaydi)
- Kim birinchi yurishini tanlash mumkin
- G'olib kataklar ajratib ko'rsatiladi
- Hisob yuritiladi (X, O, durang)
- Telefon va kompyuterda ishlaydi

## Texnologiyalar

- C++: konsol versiyasi (tic-tac-toe.cpp)
- HTML, CSS, JavaScript: veb-versiya (index.html)

## Qanday ishga tushiriladi

Veb-versiya: index.html ni brauzerda oching.

C++ versiyasi:
g++ -std=c++17 krestik_nolik.cpp -o krestik_nolik
./krestik_nolik
## Mantiq qanday ishlaydi

- Taxta 9 katakli massiv sifatida saqlanadi.
- G'olibni aniqlash uchun 8 ta yutuq kombinatsiyasi (3 qator, 3 ustun, 2 diagonal) jadvalda turadi va sikl bilan tekshiriladi.
- Bot qoidalari: avval o'zi yutadigan katak, keyin raqibni to'sish, keyin markaz, keyin burchak.
- C++ da xatolar throw / catch bilan ushlanadi (son emas, oralig'idan tashqari, band katak).

## Nimani o'rgandim

- Massivlar va funksiyalar bilan o'yin mantig'ini yozish
- Ma'lumotlarga asoslangan yondashuv (yutuq chiziqlari jadvali)
- Xatolarni qayta ishlash (try / catch)
- Bir xil mantiqni C++ dan JavaScript ga o'tkazish
- HTML, CSS, JavaScript asoslari va GitHub Pages

## Keyingi rejalar

- Minimax bilan yengilmas bot
  
- 3 raundlik match
