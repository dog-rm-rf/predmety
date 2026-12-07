# Základy teorie řízení (TŘOS)

## 1. Co je to řízení?

**„Řízení je dosahování cílů prostřednictvím jiných lidí.“**

* Subjektivní, cílevědomá činnost lidí
* Objektivně nutná (kde spolupracuje více lidí, musí existovat koordinace)
* Poznává a využívá objektivní zákonitosti přírody a společnosti – na jejich základě stanovuje:
  * **Cíle**
  * **Prostředky**
  * **Průběh a kontrolu stanovené činnosti**

> **Úspěšně řídit znamená znát, mít pravomoc, chtít a stačit.**

**3 základní podmínky pro řízení lidí:**
1. Řídící systém musí být **schopen informaci vyslat**
2. Řízený systém musí být **schopen informaci přijmout**
3. Řízený systém musí být **ochoten informaci přijmout**

**Kybernetika**
* Věda, která se zabývá obecnými zákonitostmi řízení (studuje zákony řízení jak pro stroje, tak pro živé organismy).

---

## 2. Tři pohledy na řízení

Řízení lze chápat jako:
1. **Činnost řídících pracovníků** (praktická realizace řídícího procesu manažerem)
2. **Řídící proces** (postup v čase: fáze procesu řízení a stádia cyklu řízení)
3. **Informační působení** (tok dat a zpětné vazby mezi subjektem a objektem)

![alt text](image-27.png)
![alt text](image-26.png)

### Dělení informačního působení (od nejjednoduššího po nejsložitější):
1. **Ovládání** – nejjednodušší typ, **chybí zpětná vazba** (jednosměrný příkaz bez kontroly výsledku, např. vypínač světla).
2. **Regulace** – **má zpětnou vazbu**, řídící prvek měří výstupní veličinu, porovnává ji s předem nastavenou konstantou (normou) a automaticky dorovnává odchylky (např. tempomat v autě na 130 km/h).
3. **Řízení** – nejsložitější typ, **vícenásobná zpětná vazba** + systém sám zpracovává informace z okolí, mění cíle, tvoří nové programy a učí se (např. řízení podniku).

---

## 3. Pohled 1: Řízení jako informační působení

### A) Základní schéma řízení (SŘ $\leftrightarrow$ OŘ)

![alt text](image.png)

*(Celkový pohled na strukturu: Subjekt řízení, Objekt řízení a toky informací mezi nimi – příklad IT bezpečnost)*

* **Vstupní informace:** Zprávy o nových kybernetických útocích, odhalené zranitelnosti v aplikaci nebo výsledky penetračních testů.
* **Subjekt řízení (SŘ):** Manažer kybernetické bezpečnosti (CISO / vedoucí bezpečnostního týmu).
* **Program 1 (kontrola 1) – vlastní zpětná vazba manažera:** Ověření strategie podle jeho zkušeností, odborného úsudku, rozpočtu a firemních možností před vydáním pokynu.
* **Řídící příkazy (výsledek programu):** Pokyn k zavedení častějších revizí kódu (code review), nasazení nových nástrojů pro statickou analýzu a stanovení max. doby kontroly.
* **Objekt řízení (OŘ):** Specialista kybernetické bezpečnosti (člen bezpečnostního týmu).
* **Program 2 (kontrola 2) – vlastní zpětná vazba specialisty:** Samostudium dokumentace nového nástroje, testování na vzorku kódu a konzultace postupu s kolegy.
* **Výsledné chování (cílové chování):** Rychlejší a důkladnější kontrola kódu v praxi, pravidelné bezpečnostní meetingy a vyšší odolnost vyvíjeného softwaru vůči útokům.
* **Kontrola (levá modrá smyčka – přímá / vnější zpětná vazba):** Reporty z bezpečnostních nástrojů, logy a statistiky o počtu a rychlosti zkontrolovaných revizí, které se vrací manažerovi ke kontrole odchylek.

![alt text](image-12.png)
![alt text](image-13.png)
![alt text](image-14.png)
![alt text](image-15.png)

### B) Schéma regulace (Vložení regulačního systému)

![](image-16.png)
![alt text](image-17.png)

* **Hlavní rozdíl oproti řízení:** Mezi Subjekt řízení (SŘ) a Objekt řízení (OŘ) je vložená prostřední vrstva – **Regulační systém (regulátor)**, který automaticky udržuje předem nastavené normy/intervaly bez nutnosti stálého zásahu manažera.
* **Subjekt řízení (SŘ – např. vedoucí líhně):** Stanoví program a cílové intervaly (požadovaná teplota, režim světla, čas krmení) a předá je regulátoru.
* **Regulační systém (regulátor – např. termostat, časovač, ventilace):** Přijme normu od SŘ a automaticky řídí výkonné prvky tak, aby se udržel požadovaný stav.
* **Řízený systém (OŘ – např. tepelný agregát, světla, ventilátory):** Vykonává fyzickou činnost podle pokynů regulátoru.
* **Nové zpětné vazby:**
  * **Kontrola správnosti nastavení stavů (pravá modrá smyčka):** Regulátor neustále měří skutečný stav na výstupu OŘ (např. aktuální teplotu) a sám dorovnává odchylky.
  * **Kalibrace (levá modrá smyčka):** Zpětná vazba z regulátoru do SŘ – manažer ověřuje, zda samotný regulátor měří a funguje správně.
  * **Kontrola výsledného chování (vnější černá smyčka):** Manažer už neřídí každodenní detail, provádí jen **namátkovou kontrolu** celkového výsledku (např. počet vylíhnutých kuřat).
* **Uplatnění regulace v praxi:**
  * **Technická stránka produkce:** technologické linky, automatizované postupy, automatické zastavení linky při poruše, brzdění rychlovýtahů apod.
  * **Vedení lidí (analogie):** **Zástupce vedoucího** pro určitou činnost funguje jako lidský **regulátor** – hlídá plnění norem v běžném provozu, čímž **zvyšuje spolehlivost systému** a odlehčuje hlavnímu vedoucímu.

---

## 4. Pohled 2: Řízení jako činnost řídících pracovníků

### A) Podnik jako systém – hmotné a informační vazby

![alt text](image-18.png)

Podnikem procházejí dva druhy vazeb (toků):
* **Hmotně energetické vazby („CO“ – zeleně vlevo):**
  * **Vstupy:** prostředky, suroviny, energie $\rightarrow$ **Výstupy:** výrobky / služby (plus zpětná vazba např. recyklace či vratný materiál).
  * Představují fyzickou stránku výroby a provozu (*co* se dělá).
* **Informační vazby („JAK“ – červeně vpravo):**
  * **Vstupy:** informace z okolí a trhu $\rightarrow$ **Výstupy:** informační působení / řídící příkazy (plus informační zpětná vazba pro kontrolu).
  * Představují samotnou **činnost řízení** – určují, *jak* se mají hmotné vstupy přeměnit na požadované výstupy.

### B) Co všechno zahrnuje řízení jako činnost?

![alt text](image-19.png)

1. **Stanovení cílů** – vymezení současného (výchozího) a budoucího (cílového) stavu podniku.
2. **Vedení lidí** – realizuje vedoucí pracovník společně s podřízenými (spolupráce, komunikace, motivace).
3. **Vytváření organizačního systému** – propojení množiny prvků do funkčního celku (lidí, věcí, prostředků, informací, zájmů, činností…).
4. **Získávání informací** – sběr dat z okolí i ze zpětné vazby, bez kterých nemůže manažer rozhodovat.
5. **Udržování kondice** – dobrý zdravotní stav a duševní připravenost manažera (souvisí s podmínkou *„stačit“*).
6. **Faktor času** – čas je nenahraditelný a omezující faktor (rozhodnutí a akce musí proběhnout včas).

![alt text](image-20.png)
![alt text](image-25.png)

### C) Dvojí role manažera a výsledky jeho činnosti

![alt text](image-28.png)

* **Řídící pracovník jako SŘ i OŘ (v závislosti na stupni řízení):**
  * Vůči **nadřízeným** (majitelům, top managementu) vystupuje jako **Objekt řízení (OŘ)** – plní zadané cíle.
  * Vůči **podřízeným** vystupuje jako **Subjekt řízení (SŘ)** – řídí je a kontroluje.
* **Výsledky činnosti řídících pracovníků (co musí zabezpečit):**
  1. **Ekonomický a strategický chod podniku:** vlastní fungování firmy, hospodářský výsledek (zisk), rozvoj podniku a dividendy majitelům.
  2. **Transformaci vstupů na výstupy (zboží, služby) v celém řetězci:**
     * *Produkce:* produkty musí plnit očekávání zákazníků (správný poměr cena × kvalita).
     * *Obchod a marketing:* dostupnost (internet × výdejní místa), vhodný způsob nabídky, povědomí o produktu.
     * *Poprodejní péče:* servis (reklamace), následná péče a školení uživatelů.
* **Získání a rozvoj kvalitních zaměstnanců (co u koho zvyšovat):**
  * **Řídící pracovníci** $\rightarrow$ kompetence
  * **Obchodníci** $\rightarrow$ výkonnost
  * **Specialisté** $\rightarrow$ odbornost
  * **Výkonní pracovníci** $\rightarrow$ kvalifikace

---

## 5. Pohled 3: Řídící proces (fáze a cyklus řízení)

![alt text](image-1.png)

* **Proces** = posloupnost na sebe navazujících činností v čase, které přeměňují vstupy (informace, zdroje) na výstupy (splněný cíl).
* Schéma je rozdělené na dvě části (**formu a obsah**) a funguje jako ozubená kola:

### A) Fáze procesu řízení = FORMA / časové hledisko (kroky shora dolů v čase)
1. **Plánování:** Manažer vezme vstupní informace (trh a cíle) a určí, *co a kdy* se má udělat. Výstupem jsou **plány**.
2. **Organizování:** Vezme hotové plány, přidá informace o zdrojích (lidé, stroje, peníze) a rozdělí úkoly a pravomoci. Výstupem je **přiřazení zdrojů**.
3. **Operativní řízení (vedení lidí):** Vezme přiřazené zdroje, sleduje informace o jejich aktuálním stavu a v reálném čase lidi vede, motivuje a koordinuje. Výstupem je **požadované chování objektu řízení** (řídící příkazy).

### B) Cyklus procesu řízení = OBSAH / věcné hledisko (co se děje uvnitř každého kroku)
* **I = Informace** (sběr a analýza dat)
* **RO = Rozhodování** (výběr nejlepší varianty, stanovení postupu)
  * *$\rightarrow$ **Ovlivňování** (mezi rozhodnutím a realizací: předání pokynu, motivace a vedení lidí k akci)*
* **RE = Realizace** (provedení rozhodnutí)
* **K = Kontrola** (vyhodnocení, jestli to dopadlo podle představ $\rightarrow$ generuje nové **I**nformace)

### C) Propojení (Forma vs. Obsah)
Cyklus (**I – RO – RE – K**) probíhá uvnitř každé jedné fáze:
* Při **Plánování:** seženu **I**nformace o trhu $\rightarrow$ **RO**zhodnu se pro plán $\rightarrow$ **RE**alizuji sepsání plánu $\rightarrow$ z**K**ontroluji ho.
* Při **Organizování:** zjistím **I**nformace o lidech $\rightarrow$ **RO**zhodnu, kdo kam půjde $\rightarrow$ **RE**alizuji rozdělení úkolů $\rightarrow$ z**K**ontroluji.
* Při **Operativním řízení:** sleduji **I**nformace z provozu $\rightarrow$ **RO**zhodnu o pokynu $\rightarrow$ **RE**alizuji zadání práce $\rightarrow$ z**K**ontroluji výsledek.

---

## 6. Propojení fází a cyklu do struktury podniku

![alt text](image-2.png)

* **ŘSS** = Řídící subsystém (vedení podniku / Subjekt řízení).
* **Plánování a Organizování:** Přípravné fáze probíhají nahoře v Subjektu řízení (vedení podniku) předtím, než se začnou úkolovat lidé v provozu.
* **Operativní řízení (Operativní Ř):** Odehrává se přímo na hraně Objektu řízení (přímý kontakt manažera s výkonnými pracovníky).

![alt text](image-3.png)

* **I (Informace):** Přicházejí od nadřízených / z trhu do Subjektu řízení + doplňují se z kontroly (K).
* **RO (Rozhodování) a K (Kontrola):** Má na starosti **Subjekt řízení** (vedení podniku).
* **RE (Realizace):** Má na starosti **Objekt řízení** (vedení závodu / provozu).

![alt text](image-4.png) ![alt text](image-5.png)
![alt text](image-6.png)
![alt text](image-7.png)
![alt text](image-8.png)
![alt text](image-9.png)
![alt text](image-10.png)
![alt text](image-11.png)

*(Matice 3×3: První číslo = sloupec/fáze [1 Plánování, 2 Organizování, 3 Operativní řízení], druhé číslo = řádek/cyklus [1 Informace, 2 Rozhodování, 3 Realizace a kontrola]. Světle šedá = příprava v delším čase, tmavě šedá = realizace teď a tady.)*

### Systémové pojetí procesu řízení (kombinace fází)

Každá ze tří fází řízení se promítá do všech ostatních (vzniká matice 3×3, kde se prolínají časové úrovně od dlouhodobé strategie až po každodenní výkon):

| | **Plánování** | **Organizování** | **Operativní řízení** |
| :--- | :--- | :--- | :--- |
| **Plánování** *(cíle)* | Dlouhodobé cíle | Středně a krátkodobé cíle | Operativní cíle |
| **Organizování** *(struktura)* | Projekt organizačního systému | Vytváření organizačního systému | Organizační normy |
| **Operativní řízení** *(výkon)* | Projekt organizačních jednotek | Vytváření organizačních jednotek | Realizace chování |

---
![alt text](image-73.png)

## 7. Vymezení pojmu systém(obecně)

* **Systém:** Abstrakce reálného objektu vymezená pro určitý **cíl (účelovou funkci)** pomocí **prvků**(vlastnostmi) a **vazeb** mezi nimi.
* **Zápis:** $S = \{ A, R \}$
  * **$A$ (prvky):** Nejmenší části systému, které už dál nerozkládáme.
  * **$R$ (vazby):** Vztahy a toky (informační, hmotné, finanční) mezi prvky.
* **Klíčové pravidlo:** Systém není samotná věc, ale náš pohled na ni – na jednom objektu (např. firmě) lze zavést více systémů podle cíle (účetní, IT, personální).


![](image-31.png)
---

## 8. Struktura a složitost systému

* **Struktura systému:** Dána počtem a typem prvků, počtem a typem vazeb a vztahem mezi nimi.
* **Složitost systému:** Určuje ji vztah mezi počtem prvků ($n$) a počtem vazeb – pohybuje se v intervalu **$[n - 1, n^2]$**:
  * **Minimálně $n - 1$ vazeb:** Aby systém vůbec držel pohromadě (strom / řetězec).
  * **Maximálně $n^2$ vazeb:** Orientované vazby „každý s každým“ obousměrně + smyčka každého prvku na sebe sama.

![alt text](image-32.png)

### Otevřené sériové vazby
* **Přímá vazba ($S_{ij}$):** Prvek $A_i$ působí bezprostředně na prvek $A_j$ ($W_i = V_j$).
* **Nepřímá vazba ($S_{ik}$):** Prvek $A_i$ ovlivňuje prvek $A_k$ zprostředkovaně přes jiný prvek $A_j$ (řetězec vazeb $S_{ij}$ a $S_{jk}$).

![alt text](image-33.png)

### Otevřené paralelní vazby ($P_{ijk}$)
* **Rozvodná:** Jeden prvek ($A_i$) působí současně na více prvků ($A_j, A_k$) – větvení úkolů/informací.
* **Svodná:** Více prvků ($A_i, A_j$) předává výstupy do jednoho prvku ($A_k$) – sběr výsledků/informací.

![](image-34.png)

### Uzavřené vazby (zpětnovazební)
* **Vlastní zpětná vazba ($Z_{jj}$):** Výstup prvku $A_j$ se vrací na jeho vlastní vstup (sebekontrola, autoregulace).
* **Přímá zpětná vazba ($Z_{ji}$):** Výstup podřízeného prvku $A_j$ se vrací přímo na vstup řídícího prvku $A_i$ (kontrola výsledku nadřízeným).

![alt text](image-35.png)

### Způsoby zápisu struktury systému
1. **Blokové schéma:** Grafické znázornění prvků (bloky) a orientovaných vazeb (šipky).
2. **Strukturní matice (matice sousednosti):** Tabulkový zápis vhodný pro výpočty a IT:
   * **Sloupec** = prvek, ze kterého vazba **vychází** (výstup); **Řádek** = prvek, do kterého **vstupuje** (vstup).
   * **Okrajový řádek/sloupec (červené `1`):** Vazby s okolím (vstupy do systému / výstupy ze systému).
   * **Hlavní diagonála:** Vlastní zpětné vazby prvku na sebe sama ($Z_{jj}$).


---

![alt text](image-36.png)

## 9. Systém a jeho okolí

* **Okolí systému:** Prvky mimo systém, které s ním mají vazbu (podle míry vlivu):
  * **Užší (vždy podstatné):** Přímé vazby a vliv na systém (zákazníci, dodavatelé).
  * **Širší:** Nepřímý vliv (legislativa, trh).
  * **Širší nepodstatné:** Nemá vliv na daný cíl (pro analýzu zanedbáváme).
* **Vstupy a výstupy:** Okolí působí na systém **vstupy (akcemi)**, systém odpovídá **výstupy (reakcemi)**.
* **Kalendář:** Definované časové intervaly, v nichž akce a reakce probíhají.
* **Repertoár:** Množina všech možných akcí a reakcí systému.

![alt text](image-37.png)

---

## 10. Operace uvnitř systému: Agregace a desagregace

* **Agregace:** Slučování prvků systému do větších celků $\rightarrow$ **snižování rozlišovací úrovně** (zjednodušení struktury, vnitřní vazby mezi sloučenými prvky mizí uvnitř celku).
* **Desagregace:** Dělení prvků na menší části $\rightarrow$ **zvyšování rozlišovací úrovně** (detailnější pohled na strukturu).

![alt text](image-38.png)


### Nejvyšší stupeň agregace – Černá skříňka (Black Box)
* Sloučení všech prvků systému do jednoho celku (nejnižší možná rozlišovací úroveň).
* **Charakteristika:** Známe **vstupy** a **výstupy**, ale **neznáme vnitřní strukturu** systému (sledujeme pouze jeho vnější chování vůči okolí).

![alt text](image-39.png)

---

## 11. Mezisystémové operace: Integrace a desintegrace

* **Integrace:** Spojování více samostatných systémů ($S_1, S_2$) do jednoho nového systému ($S_i$) – původní systémy se stávají jeho prvky ($a_1, a_2$) *(např. fúze, akvizice)*.
* **Desintegrace (diferenciace):** Rozdělení jednoho systému na více samostatných systémů *(např. rozdělení firmy podle produkce)*.
* *Pozor na rozdíl:* Agregace mění jen míru detailu **uvnitř** jednoho systému; integrace reálně **spojuje/dělí** celé systémy.


![alt text](image-40.png)

---

## 12. Typologie systémů

### Podle vztahu k objektům
* **Abstraktní systémy:** Myšlenkové konstrukce *(matematické, ekonomické modely, software)*.
* **Reálné systémy:** Fyzicky existující objekty *(podnik, stroj)*.

### Podle vztahu k okolí
* **Uzavřené systémy:** Žádné vazby s okolím *(teoretická abstrakce, laboratorní experimenty)*.
* **Otevřené systémy:** Volné, neomezené vazby s okolím *(přírodní ekosystémy, živé organismy)*.
* **Relativně izolované systémy:** Vazby s okolím probíhají **jen přes přesně vymezené vstupy a výstupy** *(podnik)*.

![alt text](image-41.png)

### Podle podrobnosti zkoumání
* **Absolutní systémy:** Zahrnují všechny prvky a vazby *(v realitě neexistují, jen teoretický pojem)*.
* **Redukované systémy:** Zjednodušené na prvky a vazby podstatné pro daný cíl *(podnik)*.

### Podle faktoru času
* **Prospektivní systémy:** Orientované na budoucnost *(simulační a prognostické modely)*.
* **Retrospektivní systémy:** Orientované na minulost *(účetnictví)*.

![alt text](image-42.png)

### Podle složitosti
* **Jednoduché systémy:** Málo prvků a vazeb *(termostat)*.
* **Složité systémy:** Velký počet prvků a vazeb *(počítač, mobil)*.
* **Velmi složité systémy:** Mnoho dynamických vazeb, nelze je plně popsat *(trh, národní hospodářství, podnik)*.

### Podle typu chování
* **Deterministické systémy:** Stejný vstup dá vždy přesně stejný výstup *(technologická linka v omezeném čase)*.
* **Stochastické systémy:** Chování lze určit jen s pravděpodobností *(podnik)*.

![alt text](image-43.png)

### Deterministický systém
* **Princip:** Reakce ($y$) jsou jednoznačně určeny podněty ($x$) – na stejný vstup přijde vždy stejný výstup.
* **Zápis:** $y = f(x)$ ($x$ = podnět/vstup, $y$ = reakce/výstup).

![alt text](image-44.png)

### Stochastický systém (např. podnik)
* **Princip:** Přiřazení reakce ($y, z$) k podnětu ($x$) nelze určit jednoznačně, ale **jen s určitou pravděpodobností** ($p_1, p_2$).
* **Zápis:** $y = f(x)$ s pravděpodobností $p_1$, $z = f(x)$ s pravděpodobností $p_2$ ($\sum p_i = 1$).

![alt text](image-45.png)

### Podle vztahu ke změnám
* **Neadaptivní systémy:** Nejsou schopné se přizpůsobit změnám $\rightarrow$ ohrožení jejich existence.
* **Adaptivní systémy:** Reagují na vnitřní i vnější změny způsobem vhodným pro jejich přežití *(podnik)*.

### Podle vztahu chování k tvorbě cílů
* **Systémy bez cílového chování:** Nesledují žádný předem stanovený cíl.*(neživá příroda)*
* **Systémy s cílovým chováním:** Reagují na podněty tak, aby jejich trajektorie vedla k dosažení předem stanoveného cíle (žádoucího stavu struktury nebo chování) *(podnik)*.

![alt text](image-46.png)

### Kombinace chování a složitosti (Beerova klasifikace)

| Chování \ Složitost | **Jednoduché** *(málo prvků a vazeb)* | **Složité** *(velký počet prvků a vazeb)* | **Velmi složité** *(nelze přesně popsat)* |
| :--- | :--- | :--- | :--- |
| **Deterministické** | termostat | počítač | *— (neexistuje)* |
| **Stochastické** | házení mincí | zásobování podniku | národní hospodářství |

![alt text](image-47.png)

---

## 13. Organizační systém (OS)

* **Vymezení:** Systémové pojetí organizace (podniku) jako cílevědomého sociálně-ekonomického systému.
* **Prvky OS:**
  * **Lidé (L):** Zaměstnanci, manažeři.
  * **Hmotné prvky (HP):** Stroje, budovy, materiál, IT technika.
  * **Smíšené prvky (SP):** Pracoviště, týmy, oddělení (spojení lidí a techniky).
* **Vazby OS:**
  * **Hmotně-energetické (HE):** Toky materiálu, zboží, energií.
  * **Informační (I):** Řídící příkazy, reporty, data.
  * **Smíšené vazby (SV):** Kombinace obou toků.
* **Vstupy a výstupy OS:** Z okolí do systému vstupují i vystupují jak **hmotně-energetické (HE)**, tak **informační (I)** toky.

![alt text](image-48.png)

---

## 14. Podnik a jeho okolí

* **Chování podniku:** Je výslednicí jeho **cílů**, **vnitřní struktury** (subsystémů a procesů) a **vlivu okolí** (hmotně-energetických a informačních vstupů).
* **Okolí podniku:**
  * **Užší okolí:** Přímý kontakt a vliv (zákazníci, dodavatelé, konkurence, banky).
  * **Širší okolí:** Nepřímý vliv prostředí (legislativa, ekonomika, politika, technologie).
* **Vazby s okolím i uvnitř podniku:**
  * **Hmotně-energetické (červeně):** Vstupy surovin/energií a výstupy výrobků/služeb (včetně zpětné vazby, např. reklamace, recyklace).
  * **Informační (modře):** Vstupy dat z trhu a výstupy informací/rozhodnutí (včetně informační zpětné vazby pro řízení).

  ![](image-49.png)

  ---

## 15. Subsystémy OS – 3D model (prvky, vazby, rozlišovací úroveň)

* **Zápis:** $OS = \{ [HP, SP, L], [HE, SV, I] \}$ + **rozlišovací úroveň** (3. rozměr).
* **Tři rozměry vymezení OS:**
  1. **1. rozměr (prvky):** Hmotné ($HP$), smíšené ($SP = HP + L$), lidé ($L$).
  2. **2. rozměr (vazby):** Hmotně-energetické ($HE$), smíšené ($SV = HE + I$), informační ($I$). *(Kombinace 3×3 dává 9 základních subsystémů).*
  3. **3. rozměr (rozlišovací úroveň):** Hloubka dekompozice systému – od celého podniku přes **subsystémy 1. až 4. řádu** až po nedělitelné prvky OS.

  #### Princip rozlišovacích úrovní (hloubka dekompozice)
* **Výchozí úroveň:** Celý podnik jako jeden celek (černá skříňka).
* **1. rozlišovací úroveň (subsystémy 1. řádu):** Základní funkční oblasti podniku (9 subsystémů mřížky 3×3 – např. řídící, informační, ekonomický).
* **2. rozlišovací úroveň (subsystémy 2. řádu):** Rozklad subsystémů 1. řádu na dílčí celky (např. divize, oddělení nebo jednotlivé moduly informačního systému).
* **3. a 4. rozlišovací úroveň (subsystémy 3. a 4. řádu):** Další detailnější zanoření (např. oddělení $\rightarrow$ pracovní týmy $\rightarrow$ pracoviště).
* **Nejnižší (5.) rozlišovací úroveň:** Nedělitelné **prvky OS** (konkrétní člověk, stroj).

![alt text](image-51.png)

---

## 16. Subsystémy 1. řádu a jejich kompetence

Vznikají kombinací 3 typů prvků ($HP, SP, L$) a 3 typů vazeb ($HE, SV, I$):

| Prvky \ Vazby | **HE** *(hmotně-energetické)* | **SV** *(smíšené)* | **I** *(informační)* |
| :--- | :--- | :--- | :--- |
| **L** *(lidé)* | **PS2** – Pracovní sub. | **MOS** – Marketingově obchodní sub. | **ŘSS** – Řídící sub. |
| **SP** *(smíšené)* | **EES** – Ekologicko-ergonomický sub. | **OSS** – Organizační sub. | **EIS** – Ekonomicko-informační sub. |
| **HP** *(hmotné)* | **PS1** – Produkční sub. | **T1S** – Technologický sub. | **T2S** – Technický sub. |

* **Posloupnost a zpětná vazba:** Vývoj směřuje po hlavní diagonále od výroby (**PS1**) přes organizaci (**OSS**) k řízení (**ŘSS**), které zpětnou vazbou řídí zpět **PS1**.
* **Kompetence subsystémů (určuje poloha vůči hlavní diagonále):**
  * **Hlavní úroveň (hlavní diagonála):** PS1, OSS, ŘSS.
  * **1. meziúroveň:** EES, MOS.
  * **2. meziúroveň:** T1S, EIS.
  * **Vzdálené podpůrné subsystémy:** PS2, T2S.

---

![alt text](image-52.png)

## 17. Hlavní a podpůrné subsystémy

* **Princip transformace:**
  * **Subsystémy:** Působí jako **transformátory vstupů na výstupy**.
  * **Procesy:** Aktivity, které je nutné realizovat, aby došlo k této transformaci.
* **Členění subsystémů 1. řádu podle hlavní diagonály:**
  * **Hlavní subsystémy (hlavní diagonála):** **PS1, OSS, ŘSS**.
  * **Podpůrné subsystémy nad diagonálou (převaha lidí – $L$):** **MOS, EES** a vzdálený **PS2**.
  * **Podpůrné subsystémy pod diagonálou (převaha hmotných prvků – $HP$):** **EIS, TS1** a vzdálený **TS2**.

![alt text](image-53.png)

---

## 18. Oblasti a procesy v OS

| Oblast / Řízení *(řádky)* | **Realizační procesy** *(HE)* | **Organizační procesy** *(SV)* | **Informační a rozhodovací procesy** *(I)* |
| :--- | :--- | :--- | :--- |
| **Obchodně řídící oblast** *(proces přímého řízení)* | **PS2** | **MOS** | **ŘSS** *(hl. diag.)* |
| **Organizačně ekonomická oblast** *(proces nepřímého řízení)* | **EES** | **OSS** *(hl. diag.)* | **EIS** |
| **Produkčně technická oblast** *(proces produkčního řízení)* | **PS1** *(hl. diag.)* | **TS1** | **TS2** |

* Všechny oblasti i procesy jsou propojeny obousměrnými horizontálními i vertikálními vazbami kolem hlavní diagonály (`PS1 – OSS – ŘSS`).

* **Význam řídících procesů (podle řádků / použitých prvků):**
  * **Proces přímého řízení (horní řada – prvky $L$):** Řízení probíhá napřímo „člověk $\rightarrow$ člověk“ (osobní vedení, zadávání úkolů, obchodní jednání a rozhodování v rámci `ŘSS`, `MOS`, `PS2`).
  * **Proces nepřímého řízení (prostřední řada – prvky $SP$):** Řízení probíhá zprostředkovaně (nepřímo) skrze nastavenou organizační strukturu a pravidla (`OSS`), ekonomické nástroje a IS (`EIS`) či pracovní prostředí (`EES`).
  * **Proces produkčního řízení (spodní řada – prvky $HP$):** Řízení samotné hmotné výroby, strojů a technologií (`PS1`, `TS1`, `TS2` – technologické postupy, nastavení parametrů a technická kontrola).

![alt text](image-54.png)

---

## 19. Efektivní organizační systém (vlastnosti)

* **Nezastupitelnost:** Všechny subsystémy jsou k plnění stanovených cílů stejně důležité (žádný nelze vynechat).
* **Vzájemná podmíněnost:** Výsledné chování OS závisí na fungování a souhře všech jeho subsystémů.
* **Proporcionální rozvoj:** Subsystémy by se měly rozvíjet rovnoměrně; při přednostním rozvoji jednoho subsystému nastává **dvojí možný vývoj** (buď strhne ostatní k růstu, nebo způsobí disproporci a úzké hrdlo).
* **Rozdílná stabilita:** Jednotlivé subsystémy mají různou míru stability – **nejméně stabilní je řídící subsystém (ŘSS)** (musí se nejčastěji měnit a přizpůsobovat okolí).
* **Různá kompetentnost:** Dána pravomocí a sférou působnosti jednotlivých subsystémů.
* **Vztah disjunkce a konjunkce:** Způsob vazby a skládání efektů subsystémů – **disjunkce** (logický součet / OR) vs. **konjunkce** (logický součin / AND – nutnost součinnosti všech částí pro dosažení cíle).

![alt text](image-55.png)

### 19.1 Nezastupitelnost
* **Princip:** Všechny subsystémy jsou k plnění stanovených cílů stejně důležité; **žádný subsystém nemůže nahradit jiný**, protože má jedinečnou kombinaci prvků a vazeb.
* **Oblasti (řádky mřížky):** Mají **stejné prvky, ale jiné vazby** *(produkčně technická oblast, oblast nepřímého řízení, oblast přímého řízení)*.
* **Procesy (sloupce mřížky):** Mají **stejné vazby, ale jiné prvky** *(realizační proces, organizační proces, informační proces)*.


![alt text](image-56.png)

### 19.2 Vzájemná podmíněnost
* **Princip:** Výsledné chování OS závisí na všech jeho subsystémech – subsystémy jsou **nezaměnitelné, ale vzájemně podmíněné**.
* **Podmíněnost subsystémů je dána:**
  * **Dynamikou oblastí OS** (vzájemné působení v rámci řádků – produkčně technická, organizačně ekonomická a obchodně řídící oblast).
  * **Dynamikou na hlavní diagonále** (vazby na hlavní ose `PS1 – OSS – ŘSS`).

  ![alt text](image-57.png)


### 19.3 Proporcionalita
* **Princip:** Správná funkce OS je podmíněna vyvážeností (proporcionalitou) všech jeho subsystémů.
* **Dvojí možný vývoj při přednostním rozvoji jednoho subsystému:** Buď vytáhne ostatní na vyšší úroveň, nebo vytvoří disproporci (úzké hrdlo).
* **Pravidlo efektivního posilování:** Posílení jen jednoho subsystému nevede ke zlepšení celého OS, **pokud nejde o ten nejslabší** $\rightarrow$ vhodné je posilovat pouze **limitní subsystém** (snaha o dosažení **dynamické rovnováhy**).

![alt text](image-58.png)

### 19.4 Stabilita (rozdílná stabilita)
* **Princip:** S rostoucí hierarchií subsystémů 1. řádu **klesá stabilita a investiční náročnost**, ale **roste rychlost reakce na změny** (nejméně stabilní je řídící subsystém `ŘSS`).

| Hierarchická úroveň | Subsystémy *(hl. diag. tučně)* | Úroveň stability | Množství investic | Rychlost reakce na změny |
| :--- | :--- | :--- | :--- | :--- |
| **Horní (řídící)** | **ŘSS** | nízká | minimální | rychlá |
| **Střední** | MOS, **OSS**, EIS | střední | střední | střední |
| **Spodní (výrobní/základní)** | PS2, EES, **PS1**, TS1, TS2 | vysoká | vysoké | pomalá |

![alt text](image-59.png)

#### Stabilita vs. Hierarchie (3D dekompozice)
* **Nepřímá úměra:**
  * **Růst hierarchie ($\uparrow$):** Klesá stabilita, minimální investice, rychlá reakce na změny.
  * **Růst stability ($\downarrow$):** Klesá hierarchická úroveň, vysoké investice, pomalá reakce na změny.
* **Rozklad subsystémů 1. řádu do hloubky (subsystémy 2. a dalších řádů):**
  * **Hlavní diagonála:**
    * **ŘSS:** $MJS \rightarrow SŘO \rightarrow SPŘ \rightarrow SS3$
    * **OSS:** $OS_{1-n} \rightarrow OJ_{n,m} \rightarrow JOP_{n,m}$
    * **PS1:** $P_{1-n} \rightarrow HP_{n,m}$
  * **Nad hlavní diagonálou:**
    * **MOS:** $MSS \rightarrow OBS \rightarrow SS1 \rightarrow SS2$
    * **PS2:** $pT_{1-n} \rightarrow FSpT_{n,m}$
    * **EES:** $EKS \rightarrow ERS$
  * **Pod hlavní diagonálou:**
    * **EIS:** $ISS \rightarrow ESS \rightarrow FSS$
    * **TS1:** $T_{1-n} \rightarrow HP_{n,m}$
    * **TS2:** $TP_{1-n} \rightarrow PHP_{n,m}$

![alt text](image-60.png)

---

## 20. Hierarchie a vzájemný vztah ŘSS $\rightarrow$ PS1

* **Subjekt a objekt řízení:**
  * **ŘSS (subjekt):** Řídící subsystém.
  * **PS1 (objekt):** Řízený (produkční) subsystém.
* **Toky a zpětné vazby ve smyčce:**
  1. **Vnitřní smyčka ŘSS:** *Rozhodnutí o nové produkci* (na základě vstupních podnětů).
  2. **Přímá řídící vazba (`ŘSS` $\rightarrow$ `PS1`):** *Zadání přípravy produkce*.
  3. **Vnitřní smyčka PS1:** *Příprava produkce*.
  4. **Výstup PS1 do okolí:** *Chování PS1 (produkce)*.
  5. **Zpětná vazba (`PS1` $\rightarrow$ `ŘSS`):**
     * *1) Kontrola produkce*
     * *2) Požadavky produkce*

![alt text](image-61.png)

---

## 21. Hierarchie a vzájemný vztah ŘSS $\rightarrow$ TS1

* **Subjekt a objekt řízení:**
  * **ŘSS (subjekt):** Řídící subsystém.
  * **TS1 (objekt):** Technologický subsystém.
* **Toky a zpětné vazby ve smyčce:**
  1. **Vstup do ŘSS:** *Informační zdroj*.
  2. **Vnitřní smyčka ŘSS:** *Rozhodnutí o technologii*.
  3. **Přímá řídící vazba (`ŘSS` $\rightarrow$ `TS1`):** *Zadání přípravy technologického postupu*.
  4. **Vnitřní smyčka TS1:** *Příprava technologického postupu*.
  5. **Výstup TS1:** *Chování TS1 (technologický proces)*.
  6. **Zpětná vazba (`TS1` $\rightarrow$ `ŘSS`):**
     * *1) Kontrola technologie*
     * *2) Požadavky technologie*

![alt text](image-62.png)

---

## 22. Hierarchie a vzájemný vztah ŘSS $\rightarrow$ TS2

* **Subjekt a objekt řízení:**
  * **ŘSS (subjekt):** Řídící subsystém.
  * **TS2 (objekt):** Technický subsystém.
* **Toky a zpětné vazby ve smyčce:**
  1. **Vstup do ŘSS:** *Informační zdroj*.
  2. **Vnitřní smyčka ŘSS:** *Výběr HP (technických prostředků)*.
  3. **Přímá řídící vazba (`ŘSS` $\rightarrow$ `TS2`):** *Zadání k nákupu HP*.
  4. **Vnitřní smyčka TS2:** *Instalace HP*.
  5. **Výstup TS2:** *Chování TS2 (fungování a výkon HP)*.
  6. **Zpětná vazba (`TS2` $\rightarrow$ `ŘSS`):**
     * *1) Kontrola fungování HP*

![alt text](image-63.png)

---

## 23. Hierarchie a vzájemný vztah ŘSS $\rightarrow$ OSS

* **Subjekt a objekt řízení:**
  * **ŘSS (subjekt):** Řídící subsystém.
  * **OSS (objekt):** Organizační subsystém.
* **Toky a zpětné vazby ve smyčce:**
  1. **Vstup do ŘSS:** *Informační zdroj*.
  2. **Vnitřní smyčka ŘSS:** *Návrh změn v organizaci OS*.
  3. **Přímá řídící vazba (`ŘSS` $\rightarrow$ `OSS`):** *Příkaz k provedení změn*.
  4. **Vnitřní smyčka OSS:** *Vytvoření nových OJ, směn …*
  5. **Výstup OSS:** *Chování OSS (důsledek změn)*.
  6. **Zpětná vazba (`OSS` $\rightarrow$ `ŘSS`):**
     * *1) Požadavky OSS*
     * *2) Kontrola plnění příkazů*

![alt text](image-64.png)

---

## 24. Hierarchie a vzájemný vztah ŘSS $\rightarrow$ MOS

* **Subjekt a objekt řízení:**
  * **ŘSS (subjekt):** Řídící subsystém.
  * **MOS (objekt):** Marketingově obchodní subsystém.
* **Toky a zpětné vazby ve smyčce:**
  1. **Vstup do ŘSS:** *Informační zdroj*.
  2. **Vnitřní smyčka ŘSS:** *Stanovení marketingové a obchodní strategie*.
  3. **Přímá řídící vazba (`ŘSS` $\rightarrow$ `MOS`):** *Zadání strategie*.
  4. **Vnitřní smyčka MOS:** *Příprava marketingových obchodních případů*.
  5. **Výstup MOS:** *Chování MOS (obchodní případy (OP))*.
  6. **Zpětná vazba (`MOS` $\rightarrow$ `ŘSS`):**
     * *1) Kontrola plnění marketingové a obchodní strategie*
     * *2) Informace o průběhu obchodních případů*

![alt text](image-65.png)

---

## 25. Hierarchie a vzájemný vztah ŘSS $\rightarrow$ EIS

* **Subjekt a objekt řízení:**
  * **ŘSS (subjekt):** Řídící subsystém.
  * **EIS (objekt):** Ekonomicko-informační subsystém.
* **Toky a zpětné vazby ve smyčce:**
  1. **Vstup do ŘSS:** *Informační zdroj*.
  2. **Vnitřní smyčka ŘSS:** *Potřebné informace, zpracování informací, struktura informací*.
  3. **Přímá řídící vazba (`ŘSS` $\rightarrow$ `EIS`):** *Zadání*.
  4. **Vnitřní smyčka EIS:** *Tvorba informačních systémů*.
  5. **Výstup EIS:** *Chování EIS (poskytované informace)*.
  6. **Zpětná vazba (`EIS` $\rightarrow$ `ŘSS`):**
     * *1) Požadavky EIS*
     * *2) Kontrola plnění zadání*

![alt text](image-66.png)

![alt text](image-67.png)

![alt text](image-68.png)

### 19.5 Kompetence (různá kompetentnost)
* **Definice:** Kompetence je schopnost nebo předpoklad zvládnout určitou funkci, úkol či očekávané chování (řídí se podle **pravomoci** a **sféry působnosti**).
* **Kvantifikace:** Měří se poměrným číslem v intervalu **$0 \text{ až } 1$**.
* **Celková kompetence OS ($K_{cs}$):** Součet kompetencí jednotlivých subsystémů zajišťuje kompetenci celého systému:
  * **$K_{cs} = 1$:** Ideální stav – systém je správně nastaven, úkoly jsou beze zbytku a jednoznačně rozděleny.
  * **$K_{cs} < 1$:** V systému existují **hluchá místa** bez kompetencí (nikdo za danou oblast nezodpovídá).
  * **$K_{cs} > 1$:** Kompetence jednotlivých subsystémů se **překrývají** (duplicity, kompetenční spory).

![alt text](image-69.png)

#### Výpočet kompetence konkrétního subsystému ($K_{i,j}$)
Kompetence konkrétního subsystému je dána současným vlivem (součinem) jeho **pravomoci ($PR_i$)** a **sféry působnosti ($SP_j$)**:

$$K_{i,j} = PR_i \times SP_j$$

* **$K_{i,j}$:** Kompetence určitého subsystému na určité hierarchické úrovni.
* **$PR_i$ (pravomoc pro $i$-tý hierarchický stupeň):**
  $$PR_i = \frac{1}{\text{počet úrovní}}$$
* **$SP_j$ (sféra působnosti pro subsystémy na stejné hierarchické úrovni):**
  $$SP_j = \frac{1}{\text{počet subsystémů}}$$

![alt text](image-70.png)

#### Vliv postavení k hlavní diagonále na kompetentnost
* **Princip:** Postavení subsystémů 1. řádu vůči hlavní diagonále určuje míru jejich kompetentnosti (čím blíže hlavní diagonále, tím klíčovější postavení):
  * **Hlavní úroveň (hlavní diagonála):** Produkční subsystém (`PS1`), Organizační subsystém (`OSS`), Řídící subsystém (`ŘSS`).
  * **1. meziúroveň (sousedící diagonály):**
    * *Nad hlavní diagonálou:* Ekologicko-ergonomický (`EES`), Marketingově obchodní (`MOS`).
    * *Pod hlavní diagonálou:* Technologický (`TS1`), Ekonomicko-informační (`EIS`).
  * **2. meziúroveň – Vzdálené podpůrné subsystémy (vnější rohy):** Pracovní subsystém (`PS2`) a Technický subsystém (`TS2`).

![alt text](image-71.png)

#### Příklad výpočtu kompetencí subsystémů 1. řádu (5 hierarchických úrovní)
* **Rozdělení pravomoci ($PR_i$):** Při 5 hierarchických úrovních má každá úroveň stejnou váhu pravomoci: $PR_i = \frac{1}{5} = 0{,}2$.
* **Přehled kompetencí ($K_{i,j} = PR_i \times SP_j$):**

| Úroveň | Typ úrovně | Subsystémy v úrovni | Počet SS | Sféra působnosti ($SP_j$) | Kompetence jednoho SS ($K_{i,j}$) |
| :--- | :--- | :--- | :---: | :---: | :---: |
| **1** | Hlavní úroveň | **ŘSS** | 1 | $1{,}000$ | **$0{,}200$** |
| **2** | Meziúroveň | MOS, EIS | 2 | $0{,}500$ | **$0{,}100$** |
| **3** | Hlavní úroveň | **OSS** | 1 | $1{,}000$ | **$0{,}200$** |
| **4** | Meziúroveň | EES, TS1 | 2 | $0{,}500$ | **$0{,}100$** |
| **5** | Hlavní úroveň | PS2, **PS1**, TS2 | 3 | $0{,}333$ | **$0{,}067$** *(PS1: $0{,}066$)* |

* **Součty kompetencí podle postavení k hlavní diagonále:**
  * **Hlavní diagonála (`ŘSS + OSS + PS1`):** $0{,}2 + 0{,}2 + 0{,}066 = \mathbf{0{,}466}$
  * **Blízké podpůrné (`MOS + EES` a `EIS + TS1`):** $2 \times 0{,}200 = \mathbf{0{,}400}$
  * **Vzdálené podpůrné (`PS2` a `TS2`):** $2 \times 0{,}067 = \mathbf{0{,}134}$
  * **Celková kompetence OS ($K_{cs}$):** $0{,}466 + 0{,}400 + 0{,}134 = \mathbf{1{,}000}$

![alt text](image-72.png)

### 19.6 Disjunkce a konjunkce (logický součet vs. logický součin)
* **Vztah disjunktivní (logický součet):**
  * **Charakteristika:** Subsystémy nemají společné prvky ani vazby.
  * **Příklad:** Produkční (`PS1`) a řídící subsystém (`ŘSS`).
  * **Průběh a důsledek:** Procesy probíhají **po sobě** a důsledky se **sčítají**.
* **Vztah konjunktivní (logický součin):**
  * **Charakteristika:** Subsystémy mají společné prvky nebo vazby.
  * **Příklad:** Marketingově obchodní (`MOS`) a řídící subsystém (`ŘSS`).
  * **Průběh a důsledek:** Procesy probíhají **současně** a důsledky se **násobí**.


![alt text](image-74.png)
---

## 26. Pohled do OS: Dekompozice produkčního subsystému (PS1)

* **2. rozlišovací úroveň (subsystém 1. řádu):** Produkční subsystém (`PS1`).
* **3. rozlišovací úroveň (subsystémy 2. řádu – produktové subsystémy $P_1 \dots P_n$):**
  * Rozdělení podle jednotlivých produktů (`P1` = subsystém produktu 1 … `Pn` = subsystém produktu $n$).
  * **Vazby mezi subsystémy 2. řádu:**
    * **HE vazby (meziprodukt):** Např. `P1` $\leftrightarrow$ `P2` (výstup jednoho slouží jako polotovar pro druhý).
    * **Bez fyzické návaznosti:** Např. `P2` a `P3` (nezávislá výroba různých produktů).
* **4. rozlišovací úroveň (subsystémy 3. řádu – hmotné prvky $HP$):**
  * Rozklad konkrétního produktu na hmotné prvky: např. $P_2 \rightarrow HP_{21}, HP_{22}, HP_{23} \dots HP_{2m}$ *(kde $HP_{21}$ = 1. hmotný prvek subsystému $P_2$)*.
  * **Fyzická složka hmotných prvků (`HP`):** Konkrétní stroje, budovy, PC + komunikační technika.
  * **Fyzická návaznost (HE vazby mezi `HP`):** Konkrétní materiál, elektrická energie, PHM, palivo.

![alt text](image-75.png)

---

## 27. Pohled do OS: Dekompozice technologického subsystému (TS1)

* **2. rozlišovací úroveň (subsystém 1. řádu):** Technologický subsystém (`TS1`).
* **3. rozlišovací úroveň (subsystémy 2. řádu – subsystémy technologií $T_1 \dots T_n$):**
  * Rozdělení podle jednotlivých technologií (`T1` = subsystém technologie 1 … `Tn` = subsystém technologie $n$).
* **4. rozlišovací úroveň (subsystémy 3. řádu – hmotné prvky $HP$):**
  * Rozklad konkrétní technologie na hmotné prvky: např. $T_2 \rightarrow HP_{21}, HP_{22} \dots HP_{2m}$ *(kde $HP_{21}$ = 1. hmotný prvek pro $T_2$)*.
  * **Fyzická složka hmotných prvků (`HP`):** Konkrétní stroje, budovy, PC + komunikační technika.
  * **Vazby mezi `HP` – Smíšené vazby (`SV`):** Představují **technologický postup (`tp2`)** – konkrétní informace definující parametry a průběh procesu (množství, lhůty, teplota, návaznosti atd.).

  ![alt text](image-76.png)

  ---

## 28. Pohled do OS: Dekompozice technického subsystému (TS2)

* **2. rozlišovací úroveň (subsystém 1. řádu):** Technický subsystém (`TS2`).
* **3. rozlišovací úroveň (subsystémy 2. řádu – požadavky technologií $PT_1 \dots PT_n$):**
  * Rozdělení podle technických požadavků pro jednotlivé technologie (`PT1` = požadavky technologie 1 … `PTn` = požadavky technologie $n$).
* **4. rozlišovací úroveň (subsystémy 3. řádu / prvky `TS2` – technické parametry `PHP`):**
  * Rozklad požadavků konkrétní technologie na technické parametry jednotlivých hmotných prvků: např. $PT_2 \rightarrow PHP_{21}, PHP_{22} \dots PHP_{2n}$.
  * **Význam značení:**
    * `HP21` = 1. hmotný prvek pro technologii `T2`.
    * `PHP21` = (technické) parametry 1. hmotného prvku pro technologii 2.

    