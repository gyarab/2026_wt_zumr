# Kámen, nůžky, papír
**Autor:** Erik Zumr

## 1. Herní logika
- **Co je na začátku na herní ploše:** V horní kartě se zobrazuje uvítací text („Vítejte! Vyber si jednu z možností.“). Ve spodní kartě jsou tři aktivní tlačítka (*Kámen*, *Nůžky*, *Papír*), pole pro zobrazení výsledku a tlačítko *Nová hra?*.
- **Co hráč dělá:** Hráč klikne na jedno ze tří tlačítek, čímž zvolí svůj tah (Kámen, Nůžky nebo Papír).
- **Co se stane po jeho akci:** V horní kartě se vypíše hráčova volba. Počítač náhodně vybere svou možnost, vyhodnotí se vítěz podle klasických pravidel a pod tlačítky se zobrazí text s volbou počítače a výsledkem (*Vyhrál jsi!*, *Prohrál jsi!* nebo *Remíza!*).
- **Co se počítá:** V aktuální verzi se nepočítá skóre ani čas – každé kolo se vyhodnocuje samostatně.
- **Kdy hra končí a co se pak zobrazí:** Kolo končí ve chvíli, kdy hráč vyhraje nebo prohraje. V tu chvíli se tlačítka volby automaticky zablokují (`disabled`), aby hráč nemohl pokračovat. **Výjimkou je remíza**, při které zůstanou tlačítka odemčená a hráč může ihned zvolit další tah.
- **Co udělá tlačítko Nová hra:** Resetuje stav hry (`gamePlayed = false`), znovu odemkne všechna tři tlačítka pro volbu, smaže výsledek a v horní kartě obnoví uvítací zprávu („Vítejte!“).

## 2. Uživatelské rozhraní

Stránka má fialovo-modrý barevný přechod na pozadí a používá bílé zaoblené karty se stínem. Horní navigační lišta splývá s pozadím a obsahuje název hry (*Kámen, nůžky, papír*) vlevo a široké šedé „hamburger“ tlačítko pro menu. Pod ní jsou umístěny dvě bílé karty:
- **Horní karta:** Zobrazuje úvodní text („Vítejte!“, případně „Vyber si jednu z možností.“).
- **Hlavní herní karta:** Obsahuje tři světle šedá tlačítka přes celou šířku karty poskládaná pod sebou (*Kámen*, *Nůžky*, *Papír*), nadpis **Výsledek:** a spodní tlačítko *Nová hra?*.

Po rozkliknutí hamburger menu se vpravo nahoře zobrazí odkazy *Domů* a *O hře*. Odkaz *O hře* vede na samostatnou jednoduchou stránku s bílým pozadím a neostylovaným černým textem, která vysvětluje pravidla hry.

- **Desktop:** Na počítači zůstává zachováno rozložení s hamburger tlačítkem v horní liště a oběma bílými kartami vycentrovanými pod sebou; tlačítka volby jsou naskládaná na celou šířku karty.
- **Mobil:** Rozložení je vertikální pod sebou (uvítací karta, herní karta s tlačítky přes šířku karty) s rozklikávacím menu v horní části.

### Wireframe – desktop
<img width="594" height="773" alt="image" src="https://github.com/user-attachments/assets/8cf65423-5aba-4270-89a2-6fbb68da234f" />


### Wireframe – mobil
<img width="594" height="773" alt="image" src="https://github.com/user-attachments/assets/4ee702c4-e760-4091-90e0-a94c0bfe86c1" />


## 3. Assets
Hra v aktuální verzi nevyužívá žádné externí obrázky ani ikony ve složce `img/`. Vzhled je řešen pouze pomocí CSS stylů a komponent Bootstrapu.

## 4. Zdroje
- **Návody, kód:** [Bootstrap 6 (alpha.2)](https://getbootstrap.com/) – responzivní grid, navbar a základní styly tlačítek (načítáno přes jsDelivr CDN).
- **AI nástroje:** Gemini – pomoc s opravou chyb v HTML, návrh funkce pro zamykání tlačítek (`disabled`) a sestavení tohoto README.
