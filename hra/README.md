# Kámen, nůžky, papír
**Autor:** Erik Zumr

## 1. Herní logika
Jak se hra hraje:
- **Co je na začátku na herní ploše:** Hlavní herní pole s pozicemi pro soupeře a hráče (oddělené nápisem „VS“), tři tlačítka pro výběr tahu (Kámen, Nůžky, Papír), počítadla výsledků (Výhra, Prohra, Remíza) a tlačítko „Chceš hrát znovu?“.
- **Co hráč dělá (kliká, otáčí, vybírá …):** Hráč kliknutím vybírá jednu ze tří možností – Kámen, Nůžky nebo Papír.
- **Co se stane po jeho akci:** Volba hráče se zobrazí v jeho poli, soupeř (počítač) náhodně vygeneruje svůj tah, obě volby se porovnají a přičte se bod do příslušného ukazatele (Výhra, Prohra nebo Remíza).
- **Co se počítá (tahy, skóre, čas …):** Počítá se skóre zvlášť pro výhry, prohry a remízy.
- **Kdy hra končí a co se pak zobrazí:** Jednotlivé kolo končí ihned po vyhodnocení tahu a zobrazení výsledku; hra může pokračovat libovolný počet kol (nebo po dosažení určitého počtu bodů), přičemž je neustále k dispozici možnost hru resetovat.
- **Co udělá tlačítko Nová hra („Chceš hrát znovu?“):** Vynuluje dosavadní skóre (výhry, prohry, remízy) a vyčistí herní pole pro start nové hry.

## 2. Uživatelské rozhraní
Co je na stránce a jak se mění na mobilu:
- **Desktop:** Stránka obsahuje hlavičku (navbar/název hry) a hlavní herní sekci rozloženou do tří sloupců: vlevo ukazatel remíz a tlačítko „Chceš hrát znovu?“, uprostřed hlavní aréna (Soupeř VS Hráč), vpravo ukazatele výher a proher, a vespod tři tlačítka voleb (Kámen, Nůžky, Papír) vedle sebe. Níže mohou být pravidla a patička.
- **Mobil:** Rozložení se změní do jednoho vertikálního sloupce pod sebou – nahoře hlavička, pod ní přehled skóre (Výhra, Prohra, Remíza) v jedné řadě, uprostřed hlavní herní aréna (Soupeř VS Hráč), pod ní tlačítka Kámen, Nůžky, Papír a úplně dole tlačítko „Chceš hrát znovu?“ a patička.

- ### Wireframe 
```text
desktop
+-------------------------------------------------------------------+
|                        NÁZEV HRY / NAVBAR                         |
+-------------------------------------------------------------------+
|  +----------+     +---------------------------+     +----------+  |
|  |  Remíza  |     |         [Soupeř]          |     |  Výhra   |  |
|  +----------+     |            VS             |     +----------+  |
|  +----------+     |          [Hráč]           |     +----------+  |
|  |Chceš hrát|     +---------------------------+     |  Prohra  |  |
|  |  znovu?  |                                       +----------+  |
|  +----------+   +---------+  +---------+  +---------+             |
|                 |  Kámen  |  |  Nůžky  |  |  Papír  |             |
|                 +---------+  +---------+  +---------+             |
+-------------------------------------------------------------------+

mobil

+-----------------------+
|   NÁZEV HRY / NAVBAR  |
+-----------------------+
| [Výhra][Prohra][Remíza]|
+-----------------------+
|       [Soupeř]        |
|          VS           |
|        [Hráč]         |
+-----------------------+
| [Kámen][Nůžky][Papír] |
+-----------------------+
|  [Chceš hrát znovu?]  |
+-----------------------+
```

## 3. Assets

Obrázky jsou ve složce [img/](img/).

| Soubor | Co to je | Zdroj |
| --- | --- | --- |
| `img/kamen.png` | ikona kamene | vlastní grafika |
| `img/nuzky.png` | ikona nůžek | vlastní grafika |
| `img/papir.png` | ikona papíru | vlastní grafika |

Poznámka: zatím je nemám.

## 4.Zdroje 
Zatím zde nic není!
