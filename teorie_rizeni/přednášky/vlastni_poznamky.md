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

## 7. Vymezení pojmu systém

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

