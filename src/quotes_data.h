/**
 * Novel Clock - Full Quote Database
 * Auto-generated from literature-clock project
 * Source: https://github.com/JohannesNE/literature-clock
 */

#ifndef QUOTES_DATA_H
#define QUOTES_DATA_H

#include <Arduino.h>

/* Store in flash memory */
#define QUOTE_PROGMEM PROGMEM

struct QuoteData {
    const char* first;
    const char* time_phrase;
    const char* last;
    const char* title;
    const char* author;
};

/* Quote database - 1440 entries (one per minute) */
const QuoteData QUOTE_PROGMEM quoteDatabase[] = {
    /* 00:00 */
    {"While they were drinking at the fountain, church clocks began to strike ", "midnight", ". Missis said gladly, “Oh, Pongo, it’s tomorrow! Now we shall be with our puppies today!”", "The 101 Dalmatians", "Dodie Smith"},
    /* 00:01 */
    {"“Perhaps. But it might be wise to warn them that I felt it was my duty to inform the tax authorities of your presence in Bristol, so don’t be surprise", "one minute past midnight", " and seize it.”", "This Was a Man", "Jeffrey Archer"},
    /* 00:02 */
    {"At ", "two minutes past twelve", " the door opens and two men come into the lobby. One is tall with black hair combed in a 50’s pompadour. The other is short and bespectacled. Both are", "Billy Summers", "Stephen King"},
    /* 00:03 */
    {"Early this morning, 1 January 2021, ", "three minutes after midnight", ", the last human to be born on earth was killed in a pub brawl in a suburb of Buenos Aires, aged twenty-five years, two months and twelve days.", "The Children of Men", "P.D. James"},
    /* 00:04 */
    {"At ", "four minutes past twelve", ", Frank Macintosh and Paulie Logan enter the lobby dressed in their suits. There are handshakes all around. Frank’s pompadour appears to have had an o", "Billy Summers", "Stephen King"},
    /* 00:05 */
    {"It was ", "after twelve o’clock", " when Easton came home. Ruth recognised his footsteps before he reached the house, and her heart seemed to stop beating when she heard the clang of th", "The Ragged Trousered Philanthropists", "Robert Tressell"},
    /* 00:06 */
    {"At ", "six minutes past midnight", ", death relieved the sufferer.", "West of Hell's Fringe", "Glenn Shirley"},
    /* 00:07 */
    {"It was ", "seven minutes after midnight", ". The dog was lying on the grass in the middle of the lawn in front of Mrs. Shears’s house. Its eyes were closed. It looked as if it was running on it", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 00:08 */
    {"“Hour of the night!” exclaimed the priest; “it is day, not night, and the hour is ", "eight past midnight", "!”", "The Brigantine", "James Pascoe"},
    /* 00:09 */
    {"At ", "12.09 am", " on 18 October, the cavalcade had reached the Karsaz Bridge, still ten kilometres from her destination.", "The Bhutto Murder Trail: From Waziristan to GHQ", "Amir Mir"},
    /* 00:10 */
    {"“Munster tells me that it was in the display case when he locked up last night. That was at ", "ten minutes past midnight", ". He unlocked this morning shortly after six but didn’t look at the display case, although he thinks that he might have noticed if the arm had gone. B", "The Skull Beneath the Skin", "P.D. James"},
    /* 00:11 */
    {"She was to leave the reception as soon as she could and return to her room to change clothes. At ", "12:11", " there’d be another blackout, during which she’d take the outside stairwell to the ground floor and wait at the exit for a Broadmoor’s catering van.", "The Enclave", "Karen Hancock"},
    /* 00:12 */
    {"Clock time is ", "0 Hours, 12 Minutes", ", 0 Seconds. Twenty three minutes later, they have their first sight of Venus. Each lies with his Eye clapp’d to the Snout of an identical two and a h", "Mason & Dixon", "Thomas Pynchon"},
    /* 00:13 */
    {"It’s ", "thirteen minutes past midnight", ". We’re on yet another plane, this time from San Diego To Boston via Chicago. All around me people are sleeping.", "Madlands", "Anna Rose"},
    /* 00:14 */
    {"It was exactly ", "fourteen minutes past midnight", " when he completed the final call. Among the men he had reached were honourable men. Their voices would be heard by the President.", "The Matarese Circle", "Robert Ludlum"},
    /* 00:15 */
    {"At ", "twelve-fifteen", " he got out of the van. He tucked the pistol under the waistband of his trousers and crossed the silent, deserted street to the Hudston house.", "Watchers", "Dean Koontz"},
    /* 00:16 */
    {"At ", "sixteen minutes past midnight", ", Block 4 was hit and the roof set alight.", "The Longest Night", "Gavin Mortimer"},
    /* 00:17 */
    {"“So you deduce that I arrived at the fallen tree later than ", "twelve seventeen a.m.", " It may have been so. As I wasn’t concocting an alibi, I didn’t check the time every two minutes.”", "Shroud for a Nightingale", "P.D. James"},
    /* 00:18 */
    {"Instantaneously the oblong became a square; then that, too, was extinguished. Toynton Grange lay, a faintly discerned shape etched in the darkness on ", "eighteen minutes past midnight", ".", "The Black Tower", "P.D. James"},
    /* 00:19 */
    {"I leaped out of bed, ran down the stairs and into the kitchen through that harsh, searing light. The clock on the wall was showing ", "nineteen minutes past midnight", ". I grabbed my black raincoat from the hook by the back door, pulled on my wellington boots, one of which was almost impossible to get my foot into, a", "After the Fire", "Henning Mankell"},
    /* 00:20 */
    {"“But by the time he reached the top of the hill the woman’s body had basically been eaten up already by the flies, right?” my friend said. “In a se", "twelve twenty", " when my cousin came back.", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 00:21 */
    {"The aircraft took off at ", "12:21", ", and while the rest of the family dozed, Sasha went over the speech he would deliver on arrival at the airport. He also needed to prepare a eulogy fo", "Heads You Win", "Jeffrey Archer"},
    /* 00:22 */
    {"Nobody had been one of Mycroft Ward’s most important operatives and for sixty seconds every day, between 12.21 am and ", "12.22 am", "., his laptop was permitted to connect directly with the gigantic online database of self that was Mycroft Ward’s mind.", "The Raw Shark Texts", "Steven Hall"},
    /* 00:23 */
    {"Oskar weighed the wristwatch in his hand, then gave the rather fine piece with its luminous dial showing ", "twenty-three minutes past midnight", " to little Pinchcoal. He looked up inquiringly at his chief. Störtebeker nodded his assent. And Oskar said, as he adjusted his drum snugly for the tri", "The Tin Drum", "Günter Grass"},
    /* 00:24 */
    {"Sanders with Sutton as his gunner began their patrol at ", "12.24 am", ", turning south towards Beachy Head at 10,000 ft.", "The Longest Night", "Gavin Mortimer"},
    /* 00:25 */
    {"After a moment reality reasserted itself, and she realized she hadn’t been hallucinating, but dreaming. The clock on the desk read 12:55. They’d begun", "12:25", ", so obviously she had twenty minutes to account for.", "The Enclave", "Karen Hancock"},
    /* 00:26 */
    {"“A Mr. Dutta from King’s Cross called and told me you were on your way. He said you wanted to see the arrival of yesterday’s ", "12.26 am", ". It’ll take me a few minutes to cue up the footage. Our regular security bloke isn’t here today; he’s up before Haringey Magistrates’ Court for gross", "Bryant & May Off the Rails", "Christopher Fowler"},
    /* 00:27 */
    {"Blake came off the bus behind a pudgy woman carrying a sleeping baby in her arms. The bus driver was talking to a flashy little twist He didn’t even t", "twenty-seven minutes past midnight", ".", "Mourn the Hangman", "Harry Whittington"},
    /* 00:28 */
    {"The DRINK CHEER-UP COFFEE wall clock read ", "12.28", ".", "11/22/63", "Stephen King"},
    /* 00:29 */
    {"“What time is it?” asked Teeny-bits. The station agent hauled out his big silver watch, looked at it critically and announced: “", "Twenty-nine minutes past twelve", ".” “Past twelve!” repeated Teeny-bits. “It can’t be.”", "The Mark of the Knife", "Clayton H. Ernst"},
    /* 00:30 */
    {"", "Half-past twelve o’clock", " came; Turkey began to glow in the face, overturn his inkstand, and become generally obstreperous; Nippers abated down into quietude and courtesy; Gin", "Bartleby, the Scrivener", "Herman Melville"},
    /* 00:31 */
    {"Third individual approaches unnoticed and without caution. Once within reach, individual reaches out toward subjects. Recording terminates: timecode: ", "00:31", ":02.", "Zombie Apocalypse! Fightback", "Stephen Jones"},
    /* 00:32 */
    {"Meticulously he noted the time by the wall clock over the fireplace and made a record in his book. “", "12:32", " Mr. Courtney-Brigs reports fallen tree across the Winchester Road path.”", "Shroud for a Nightingale", "P.D. James"},
    /* 00:33 */
    {"Stephen Maxie looked him straight in the eye and said almost casually: “It was ", "thirty-three minutes past twelve", " by my watch.", "Cover Her Face", "P.D. James"},
    /* 00:34 */
    {"", "Thirty-four minutes past midnight", ". ‘We got ten minutes to be back here.’ LT didn’t argue. Schoolboy knew his former trade. LT’s eyes fretted over the museum. ‘Not still worrying about", "Killer Tune", "Dreda Say Mitchell"},
    /* 00:35 */
    {"Mrs. Gentrie looked at the clock. It was ", "thirty-five minutes past midnight", ".", "The Case of the Empty Tin", "Erle Stanley Gardner"},
    /* 00:36 */
    {"The prosecutor looked at her gold watch. ", "Thirty-six minutes past midnight", ".", "The Frozen Dead", "Bernard Minier"},
    /* 00:37 */
    {"A glance at the luminous dial of his watch showed to be ", "thirty-seven minutes past midnight", ".", "Not a Marrying Man", "Dixie Browning"},
    /* 00:38 */
    {"“You left the main hospital building at about midnight. You spoke to the porter at the main gate at ", "twelve thirty-eight a.m.", " Where were you between those times?”", "Shroud for a Nightingale", "P.D. James"},
    /* 00:39 */
    {"It was ", "12:39 a.m.", " and I watched the moon fall prey to an evil-looking pack of galloping dark clouds.", "Monastery Nightmare", "Ross H. Spencer"},
    /* 00:40 */
    {"He looked around the carriage he was sitting in. It was full of night people, waiters, nurses, party returners, drunks—even a traffic warden. The trai", "twelve-forty", ".", "A Matter of Honor", "Jeffrey Archer"},
    /* 00:41 */
    {"By the time he came back to his car, it was ", "12:41 am", ". I was standing outside my car, just waiting and he noticed me.", "Blood Ties", "Geraldo Cruz"},
    /* 00:42 */
    {"The butt had been growing warm in her fingers; now the glowing end stung her skin. She crushed the cigarette out and stood, brushing ash from her blac", "eighteen minutes to one", ". She went to the house phone and called his room. The telephone rang and rang, but there was no answer.", "Marjorie Morningstar", "Herman Wouk"},
    /* 00:43 */
    {"Died five minutes ago, you say? he asked. His eye went to the watch on his wrist. ", "Twelve-forty-three", ", he wrote on the blotter.", "A Pocket Full of Rye", "Agatha Christie"},
    /* 00:44 */
    {"It was ", "12:44 A.M.", " when she turned the corner by Brulee’s onto Stateline Road. She waited on the approaching train.", "Burning Embers", "Wayne Pearson"},
    /* 00:45 */
    {"It was a banging shutter somewhere below that woke me. I picked my watch up from the night table and saw it was ", "quarter of one", ". I didn’t think there was going to be any more sleep for me until that banging stopped, so I got dressed, started out the door, then returned to the ", "Joyland", "Stephen King"},
    /* 00:46 */
    {"Teddy wrote that phone records confirm Miss Lutton’s story. She called at ", "12:46 a.m.", "", "Dial M for Mischief", "Kasey Michaels"},
    /* 00:47 */
    {"At ", "12:47 a.m", ", Uncle Ho left us forever.", "Last Night I Dreamed of Peace", "Andrew X. Pham"},
    /* 00:48 */
    {"Stanton shut the light off, glancing quickly at the clock’s red numerals; it was ", "12:48 a.m.", " She tried to remember what day it was.", "The Moriah Ruse", "Marvin Wiebener"},
    /* 00:49 */
    {"That’s when they began yelling for help. A security guard at a nearby high-rise heard their cries and called police. It was ", "12:49 A.M.", " Metro-Dade Officer Bart Cohen and his partner arrived one minute later.", "Never Let Them See You Cry", "Edna Buchanan"},
    /* 00:50 */
    {"The packing was done at ", "12.50", "; and Harris sat on the big hamper, and said he hoped nothing would be found broken. George said that if anything was broken it was broken, which refl", "Three Men in a Boat", "Jerome K. Jerome"},
    /* 00:51 */
    {"My smile suddenly vanished after realizing the time. It was ", "12:51", " and at one in the morning usually checks us. I tried to run as fast as I could to reach the elevator until I did.", "All the Stars Above Us", "Jyerrmou"},
    /* 00:52 */
    {"New Year’s Eve night, well, way early New Year’s morning, 1998\\nLet’s be exact: Let’s say it was ", "12:52 a.m.", " I discovered what I want: Attention.", "The Year of Lovemaking & Crying", "Kenneth Robinson"},
    /* 00:53 */
    {"But he came out of it so slowly this time that Jacqueline had already picked up the phone and said hello before he was fully awake. The clock said it ", "12:53 A.M.", " A bit early for Meade to call, yet who else could it be?", "Impulse", "Michael Weaver"},
    /* 00:54 */
    {"Everybody was happy; everybody was complimentary; the ice was soon broken; songs, anecdotes, and more drinks followed, and the pregnant minutes flew. ", "six minutes to one", ", when the jollity was at its highest— BOOM! There was silence instantly.", "A Double Barrelled Detective Story", "Mark Twain"},
    /* 00:55 */
    {"After a moment reality reasserted itself, and she realized she hadn’t been hallucinating, but dreaming. The clock on the desk read ", "12:55", ". They’d begun their ten-minute session at 12:25, so obviously she had twenty minutes to account for.", "The Enclave", "Karen Hancock"},
    /* 00:56 */
    {"At ", "twelve fifty-six A.M.", ", Jo O’Connor finally gave up on the idea of sleep. For hours she’d been awake worrying about Louis and Stormy and Sarah Two Knives. And about Cork.", "Boundary Waters", "William Kent Krueger"},
    /* 00:57 */
    {"A minute had passed, and the roller dropped a new leaf. ", "12:57", ". 12 + 57 = 69; 6 + 9 = 15; 1 + 5 = 6. 712 + 5 = 717; 71 + 7 = 78; 7 + 8 = 15; 1 + 5 = 6 again.", "Lessons in Essence", "Dana Standridge"},
    /* 00:58 */
    {"It was downright shameless on his part to come visiting them, especially at night, ", "almost at one in the morning", ", after all that had happened.", "The Idiot", "Fyodor Dostoyevsky"},
    /* 00:59 */
    {"Only the hoot of a belated car faintly disturbed the silence. I looked at my wrist-watch. This showed ", "one minute to one", ". As I raised my eyes, an impatient clock somewhere confirmed its tale. With a yawn I conjured the terrier to go to sleep and reached for the swit", "Berry and Co.", "Dornford Yates"},
    /* 01:00 */
    {"If you want to get out of a house without being seen, the middle of the afternoon is in some ways a better time to try than the middle of the night. D", "one o’clock in the morning", ".)", "The Silver Chair", "C.S. Lewis"},
    /* 01:01 */
    {"“What time is it now?” she said.  “", "About one o’clock", ".”  “In the morning?”  Herera’s friend leered at her. “No, there’s a total eclipse of the sun.”", "Freedom", "Jonathan Frantzen"},
    /* 01:02 */
    {"Fallon approached the gat at ", "two minutes past one", ", his swagger evidence of his satisfaction at the turn of events.", "Blood Before Sunrise", "Amanda Bonilla"},
    /* 01:03 */
    {"Cleveland handed it to Toronto at ", "01:03", " EST; that’s seven minutes ago. At the moment, Toronto Center reports the aircraft’s position as near London, Ontario. I have more information - cours", "Airport", "Arthur Hailey"},
    /* 01:04 */
    {"The electric timepiece on the roofs marked ", "four minutes past one", " as they rattled past. What people were still awake were most of them inside the shining windows of the restaurants, and the big porters were leaning ", "Mortmain", "Arthur Cheney Train"},
    /* 01:05 */
    {"“Certain, sir. It was just ", "five minutes past one", " when I drove into our mews.”  “Now, then, be careful about this, Mountain. I want to know exactly what happened when you drove up to the house. T", "The Herapath Property", "J.S. Fletcher"},
    /* 01:06 */
    {"We had come out of church together after midnight service and had immediately seen the offending light, as had most of the congregation. And Bill, alw", "six minutes past one", ".", "The Murder of Santa Claus", "P.D. James"},
    /* 01:07 */
    {"", "01:07 GMT", " Lamont could hear the sound of a car coming from behind him. Moments later a green Jaguar drove past and proceeded along the driveway, lights ful", "Nothing Ventured", "Jeffrey Archer"},
    /* 01:08 */
    {"It was ", "1.08 a.m.", " but he had left the ball at the same time as I did, and had further to travel.", "The Rosie Project", "Graeme Simsion"},
    /* 01:09 */
    {"Wednesday ", "1:09 A.M.", " “Darling, do you think they’ll figure out it was a ruse?” “Who knows.” He looked up from stoking the fireplace, where nothing but embers rema", "Project Daedalus", "Thomas Hoover"},
    /* 01:10 */
    {"“The back door was unbolted, Sir, while Caldwell and Miss Makepiece checked the lights. That was at about ", "ten past one", ".”", "The Murder of Santa Claus", "P.D. James"},
    /* 01:11 */
    {"Declares one of the waiters was the worse for liquor, and that he was giving him a dressing down. Also that it was ", "nearer to one than half past", ".", "The Affair at the Victory Ball", "Agatha Christie"},
    /* 01:12 */
    {"That was under the pastoral cone of silence. Maybe I’ll be able to tell Jenn more at some point down the line. But not now. He looked at the clock", "1:12 AM", ".", "Vatican Shadows", "Ray Keating"},
    /* 01:13 */
    {"He drew out his note-book and read aloud what the mysterious chandler had said to him: “It was precisely ", "thirteen minutes past one", " on the twenty-fourth of January when I drew my last breath.”", "Atlantis", "Gerhart Hauptmann"},
    /* 01:14 */
    {"“Sal is here, this is my old buddy from New Yor-r-k, this is his first night in Denver and it’s absolutely necessary for me to take him out and fix hi", "one-fourteen", ".”", "On the Road", "Jack Kerouac"},
    /* 01:15 */
    {"A bit weak, thought Robin, but the best he could do at ", "1:15", " in the morning. “Sure it wasn’t some beautiful girl?” said Mary. “I’m afraid Jim and Fred could hardly be described as beautiful, even by the", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 01:16 */
    {"At ", "sixteen past one", ", they walked into the interview room.", "Nothing Gold Can Stay", "Dana Stabenow"},
    /* 01:17 */
    {"“I don’t know how you feel, but I’m exhausted,” said Ted, bolting the kitchen door. Hazel checked her watch. It was ", "seventeen minutes past one", ".", "Shoeshine Boy", "Jeffrey Archer"},
    /* 01:18 */
    {"It was Saturday night, or technically Sunday morning. It was ", "eighteen minutes past one", ".", "Summerland", "Elin Hilderbrand"},
    /* 01:19 */
    {"“Go to bed before he comes in,” she ordered herself for the umpteenth time. Still, she sat looking at the clock. The minute hand had shifted to ", "nineteen past one", " and her nerves grew more on edge.", "Haunted Husband", "Elizabeth August"},
    /* 01:20 */
    {"I woke up and glanced at my watch on the table next to my bed. It was ", "one twenty", ". My heart was beating furiously. I slid off the bed down onto the carpet, sat cross-legged, and took some deep breaths. Then I held my breath, relaxe", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 01:21 */
    {"Friday ", "1:21 A.M.", " “Your name Vance?” The Russian voice, with its uncertain English, was the last thing he’d expected. “Who are you?” “For this vehicle, I a", "Project Daedalus", "Thomas Hoover"},
    /* 01:22 */
    {"It was ", "1:22", " when we found Dad’s grave.", "Extremely Loud and Incredibly Close", "Jonathan Safran Foer"},
    /* 01:23 */
    {"Croydon Central was declared at ", "1:23 a.m.", ", with a swing of 1.8 percent to the Conservatives.", "This Was a Man", "Jeffrey Archer"},
    /* 01:24 */
    {"Larkin had died at ", "1.24 am", ", turning to the nurse who was with him, squeezing her hand, and saying faintly, ‘I am going to the inevitable.’", "Body Parts: Essays on Life-Writing", "Hermione Lee"},
    /* 01:25 */
    {"He made a last effort; he tried to rise, and sank back. His head fell on the sofa cushions. It was then ", "twenty-five minutes past one", " o’clock.", "The Moonstone", "Wilkie Collins"},
    /* 01:26 */
    {"When I reached the stop and got off, it was already ", "one twenty-six A.M.", " by the bus’s own clock. I had been gone over ten hours.", "The Silver Metal Lover", "Tanith Lee"},
    /* 01:27 */
    {"It was a receipt for the purchase of 13.6 gallons of gas, a credit card transaction bearing Soderburg’s signature. It had been generated at the Food ’", "1:27 A.M.", " on January 1.", "Blood Hollow", "William Kent Krueger"},
    /* 01:28 */
    {"It was 1.12 a.m. when Father arrived at the police station. I did not see him until ", "1.28 a.m.", " but I knew he was there because I could hear him.   He was shouting, “I want to see my son,” an", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 01:29 */
    {"He exited the men’s room at ", "one-twenty-nine A.M.", "", "The Narc", "William Edmund Butterworth"},
    /* 01:30 */
    {"She glanced at her bedside clock. ", "One thirty", ". Beneath the hands, tiny ivory-inlaid sheep jumped over a stile. Papa had designed it for her and she found herself counting the creatures now, tryin", "Cogheart", "Peter Bunzl"},
    /* 01:31 */
    {"It was ", "one-thirty-one", " in the morning. He poured another Crown. Downed it and repeated the process two more times.", "Westerly", "Michael E. Newell"},
    /* 01:32 */
    {"I sat down on the couch again and looked at my watch It was ", "one thirty-two", ". I shut my eyes and focused on a spot in my head. My mind a total blank, I gave myself up to the sands of time and let the flow take me wherever it w", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 01:33 */
    {"He looked at his watch. ", "One-thirty-three a.m.", " He had been asleep on this bench for over an hour and a half.", "Skeletons", "Kat Fox"},
    /* 01:34 */
    {"Myrtle couldn’t sleep. Her digital clock’s luminous numbers told her it was ", "01:34", " in the morning, which would be later than she had ever been awake in her life. But the questions were so many, and so insistent, that they just would", "Drowned Hopes", "Donald E. Westlake"},
    /* 01:35 */
    {"Two days later, the chime of his diary woke Merral in the middle of the night. He shook himself and peered at the clock on the diary screen. ", "One thirty-five", ". An extraordinary time for a message. Has the ship been sighted?", "The Dark Foundations", "Chris Walley"},
    /* 01:36 */
    {"On the north-east side of the street, about midway between the fish and flesh markets in the seaport town of Falmouth, and about the silent and solemn", "thirty-six minutes past one", " by my father’s watch, on the morning of the 28th day of December, His Gracious Majesty George the Second being King of Great Britain and Ireland, (it", "Hurricane Hurry", "W.H.G. Kingston"},
    /* 01:37 */
    {"Major Yun appeared at General Castleton’s elbow, and handed an interface to the base leader. General Castleton took it, his face darkening and his fro", "01:37", " this morning, an encrypted message was sent from inside the base.”", "Outcasts", "Gail Delaney"},
    /* 01:38 */
    {"At ", "one-thirty-eight", " am suspect left the Drive-In and drove to seven hundred and twenty three North Walnut, to the rear of the residence, and parked the car.", "The Narc", "William Edmund Butterworth"},
    /* 01:39 */
    {"You are viewing the webjournal of blueeyedboy posting on: <a href=\"mailto:badguysrock@webjournal.com\">badguysrock@webjournal.com</a>   Posted at: ", "01:39", " on Friday, February 22   Status: public   Mood: nasty   Listening to: Gloria Gaynor: “I Will Survive”", "blueeyedboy", "Joanne Harris"},
    /* 01:40 */
    {"March twelfth, ", "one-forty am", ", she leaves a group of drinking buddies to catch a bus home. She never makes it.", "Bones to Ashes", "Kathy Reichs"},
    /* 01:41 */
    {"Raffles, without a stitch of clothing on his body, but with a glass phial, corked with cotton-wool, ", "nineteen minutes to two", " when he returned, head first, with the phial still between his teeth and the cotton-wool rammed hom", "The Amateur Cracksman", "E.W. Hornung"},
    /* 01:42 */
    {"At ", "01:42", " and 26 seconds, the plane hit the side of Nimitz Hill, a densely vegetated mountain three miles southwest of the airport - $60 million and 212,000 ki", "Outliers: The Story of Success", "Malcolm Gladwell"},
    /* 01:43 */
    {"At ", "1:43 a.m.", " the cheers became louder when the Conservatives captured Basildon, which on Emma’s chart suggested a Conservative majority of around 30.", "This Was a Man", "Jeffrey Archer"},
    /* 01:44 */
    {"She knew it was the stress, two long days of stress, and she looked at her watch, ", "sixteen minutes to two", ", and she almost leaped with fright, a shock wave rippling through her body, where had the time gone?", "Trackers", "Deon Meyer"},
    /* 01:45 */
    {"In the end I accepted a glass of claret. It seemed both churlish and censorious to let him drink alone. The carriage-clock stuck ", "1:45", " before he roused himself and said: “Sorry, Cousin. Rather drunk. Be glad of your shoulder. To bed, to sleep, perchance to dream.”", "The Mistletoe Murder", "P.D. James"},
    /* 01:46 */
    {"That particular phenomenon got Presto up at ", "one forty-six a.m.", "; silently, he painted his face and naked body with camouflage paint. He opened the door to his room", "Fardnock's Revenge", "J.W. Stockton"},
    /* 01:47 */
    {"That night Cork woke, looked at the clock on the stand beside the bed - ", "1:47 A.M.", " - and realized he was alone.", "Mercy Falls", "William Kent Krueger"},
    /* 01:48 */
    {"“Mr. Peripart Sir then you immediately departed under a special clearance from the government at Saigon and returned here at ", "01:48", " local time.”", "Finity", "John Barnes"},
    /* 01:49 */
    {"Monsieur Pamplemousse had not one, but several large “pick-me-ups” before he retired for the night. Consequently it took him rather longer than usual ", "01.49", " on the digital bedside clock, and several more before he finally made sense of what was being said.", "Monsieur Pamplemousse and the Militant Midwives", "Michael Bond"},
    /* 01:50 */
    {"She had to get out of this goddam camper. It might be the biggest, luxiest one in the world, but right now it felt the size of a coffin. She made her ", "Ten to two", ". Everything had happened in just twenty minutes. Incredible.", "Doctor Sleep", "Stephen King"},
    /* 01:51 */
    {"At ", "nine minutes to two", " the other vehicle arrived. At first Milla didn’t believe her eyes: that shape, those markings.", "Trackers", "Deon Meyer"},
    /* 01:52 */
    {"Link telepathically confirmed it was ", "eight minutes to two", " in the morning. I was only eight minutes away from the anomaly appearing again. The time in the 26th century was running out fast for me.", "A Timeless Journey", "Elliot Sacchi"},
    /* 01:53 */
    {"Bony gave a further two swallows, retrieved the glass, told the old man to go to sleep, and left the room, walking without noise back to his bedroom w", "seven minutes to two", ".", "The Mountains Have a Secret", "Arthur Upfield"},
    /* 01:54 */
    {"", "Six minutes to two", ". Janina Mentz watched the screen, where the small program window flickered with files scrolling too fast to read, searching for the keyword.", "Trackers", "Dean Koontz"},
    /* 01:55 */
    {"", "1:55 A.M.", ", Bayside, Queens   Two sets of stairs led to the basement apartment shared by Randall al-Hakim and Abdul ed-Din - one from the tiny backyard and ", "Warrior Monk", "Ray Keating"},
    /* 01:56 */
    {"“Mr. Peripart, Sir, at ", "01:56", " you ordered me back into shutdown mode.”", "Finity", "John Barnes"},
    /* 01:57 */
    {"Then I opened my eyes and looked at my watch. It was ", "one fifty-seven", ". Twenty-five minutes had vanished somewhere. Not bad, I told myself. A pointless way of whittling away time. Not bad at all.", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 01:58 */
    {"It was ", "two minutes to two", ". I checked my flashlight and envelope and let the inside of my arm touch the firmness of my holster through my jacket. It was reassuring.", "Bullet for a Star", "Stuart M. Kaminsky"},
    /* 01:59 */
    {"For twenty minutes he sat and watched as the gap between the ship and Epun closed, as the ship’s computer teased and kneaded the numbers that would br", "One … fifty-nine", " …”", "So Long, and Thanks for All the Fish", "Douglas Adams"},
    /* 02:00 */
    {"So when Dom, looking agitated and desperate, pounded on Tom’s door at ", "two in the morning", " and said he would erase a chunk of the debt in return for an “errand,” Tom knew he had no choice. Besides, this wasn’t really an offer; it was a comm", "The Ambition", "Lee Strobel"},
    /* 02:01 */
    {"I checked my watch. ", "2.01 am.", " The cheeseburger Happy Meal was now only a distant memory. I cursed myself for not also ordering a breakfast sandwich for the morning.", "The Selected Works of T.S. Spivet", "Reif Larsen"},
    /* 02:02 */
    {"“The middle of the night?” Alec asked sharply. “Can you be more definite?”  “", "About two. Just past.", "” Daisy noted that he expressed no concern for her safety.", "Dead in the Water", "Carola Dunn"},
    /* 02:03 */
    {"At ", "three minutes past two", ", the lights in the motel corridor flickered and went out, leaving the long hallway in relative darkness, the spill from the stairwell the only source", "The Bourne Identity", "Robert Ludlum"},
    /* 02:04 */
    {"“Wake up.” “Having the worst dream.”<br />“I should certainly say you were.”<br />“It was awful. It just went on and on.”<br />“I shook you and sho", "2:04", ".”", "Oblivion", "David Foster Wallace"},
    /* 02:05 */
    {"", "2:05 A.M.", ", Flushing, Queens Her cellphone, set on vibrate, rested on the night table next to the bed.", "Warrior Monk", "Ray Keating"},
    /* 02:06 */
    {"He checked his watch: ", "six minutes past two", ". He closed the bedroom door and walked slowly downstairs. He opened the front door to see his car parked by the curb.", "A Prisoner of Birth", "Jeffrey Archer"},
    /* 02:07 */
    {"At ", "2:07 a.m.", " I decided that I wanted a drink of orange squash before I brushed my teeth and got into bed, so I went downstairs to the kitchen. Father was sitting ", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 02:08 */
    {"She dressed quickly, and finished tying the second sneaker. The clock now said ", "2:08", ".", "Warrior Monk", "Ray Keating"},
    /* 02:09 */
    {"", "2:09 AM", ", Jamaica, Queens Outside the al-Dawla home, FBI agents were in position - not only on the ground, but also on the partial first story roof outsid", "Warrior Monk", "Ray Keating"},
    /* 02:10 */
    {"She switched on her bedside light, fumbled for her spectacles and peered at the carriage clock ticking gently on her bedside table. It was only ", "ten past two", ". There was no hope of waiting until morning.", "A Taste for Death", "P.D. James"},
    /* 02:11 */
    {"Well hidden, each phone waited like an amoral soldier, devoid of compassion, for its orders. And those orders came at precisely ", "2:11", ":17 AM EST.", "Warrior Monk", "Ray Keating"},
    /* 02:12 */
    {"At ", "two twelve A.M.", ", Werner knows, the Frenchman will broadcast again, and Werner will have to switch off the transceiver or else pretend that he hears only static.", "All the Light We Cannot See", "Anthony Doerr"},
    /* 02:13 */
    {"Now, listen: your destination is Friday, 4 August 1944, and the window will punch through at 22.30 hours. You’re going to a dimension that diverged fr", "02.13", " on the morning of Wednesday 20 February 1918, over twenty-six years earlier. You don’t know what it’s going to be like.", "The Second Internet Cafe, Part 1: The Dimension Re", "Chris James"},
    /* 02:14 */
    {"There are no more lights on now than when he arrived. That’s something to be positive about. No great commotion in the building after the shooting. A ", "fourteen minutes past two", ".", "How a Gunman Says Goodbye", "Malcolm Mackay"},
    /* 02:15 */
    {"He scrolled through [the emails], mentally dismissing the vast majority as low priority, but one in particular triggered his curiosity: it was from Ar", "2:15 a.m.", " The subject line read: URGENT FOR FRIDAY MORNING.", "The Ambition", "Lee Strobel"},
    /* 02:16 */
    {"“Didn’t you hear what I told you in the aircraft? General Scott’s aircraft crashed in the desert at ", "02:16 hours", " this morning, killing all aboard.”", "Echo of Tomorrow", "Rob Buckman"},
    /* 02:17 */
    {"“", "Two-seventeen", ",” he marveled. It was the strangest time he’d seen in his entire life. <br /> “I apologize that the room is so messy,” Lalitha said. <br /> “I like i", "Freedom", "Jonathan Franzen"},
    /* 02:18 */
    {"It was ", "2:18 in the morning", ", and Donna could see no one else in any other office working so late.", "Moo", "Jane Smiley"},
    /* 02:19 */
    {"With the secondary reduction gear useless, there was no way the Petros Jupiter could proceed and at ", "02.19", " the master contacted Land’s End coastguard station on VHF to inform the watch officer of the situation and enquire about the availability of a tug.", "The Black Tide", "Hammond Innes"},
    /* 02:20 */
    {"She turned abruptly to the nurse and asked the time. ‘", "Two-twenty", "’ ‘Ah…Two-twenty!’ Genevieve repeated, as though there was something urgent to be done.", "Southern Mail", "Antoine de Saint Exupery"},
    /* 02:21 */
    {"", "2:21 a.m.", " Lance-Corporal Hartmann emerged from the house in the Rue de Londres.", "The Night of the Generals", "Hans Hellmut Kirst"},
    /* 02:22 */
    {"After two more visits, the most celebrated practitioner told Popanilla that his disorder was ‘unquestionably nervous;’ that he had over-excited himsel", "twenty-two minutes past two", ", and never be induced by any persuasion to dine out more than once on the same day.", "The Voyage of Captain Popanilla", "Benjamin Disraeli"},
    /* 02:23 */
    {"Lying beside her husband, as close as possible given the narrowness of the bed, but also out of choice, how much it had cost them in the middle of the", "twenty-three minutes past two", ".", "Blindness", "José Saramago"},
    /* 02:24 */
    {"It was ", "2.24 am", ". She stumbled out of bed, tripping on her shoes that she’d kicked off earlier and pulled on a jumper.", "After You’d Gone", "Maggie O’Farrell"},
    /* 02:25 */
    {"It’s ", "2:25 in the morning", ", and Sean is calling. Stephen quietly slipped out of bed, and exited the bedroom. With Sean, it could be a family matter, a threat to the country, or", "The Traitor", "Ray Keating"},
    /* 02:26 */
    {"Listened to a voicemail message left at ", "2.26 am", " by Claude.", "The Lighted Rooms", "Richard Mason"},
    /* 02:27 */
    {"The request was granted, but not until another form had been completed and signed. Dexter Hutchins put a collect call through to the Director of the C", "2:27", " that morning.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 02:28 */
    {"", "2.28 am", ": Ran out of sheep and began counting other farmyard animals.", "Mr. Commitment", "Mike Gayle"},
    /* 02:29 */
    {"He didn’t have to deal with notoriously bad Italian drivers at ", "nearly 2:30 in the morning", ", and the safehouse was just a few streets away from the Colosseum, a structure that had been standing in Rome since opening in 80 A.D.", "Vatican Shadows", "Ray Keating"},
    /* 02:30 */
    {"“Oh, Daddy,” I said. Blubbering now. “He’s not dead. At least he wasn’t at ", "two-thirty", " this morning. We’ve got to dig him up. We have to, because we buried him alive.”", "If It Bleeds", "Stephen King"},
    /* 02:31 */
    {"And then I woke up because there were people shouting in the flat and it was ", "2.31 a.m.", " And one of the people was Father and I was frightened.", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 02:32 */
    {"The last guests departed at ", "2.32 a.m.", ", two hours and two minutes after the scheduled completion time.", "The Rosie Project", "Graeme Simsion"},
    /* 02:33 */
    {"But it wasn’t going on! It was two-thirty-four, well. ", "Two-thirty-three", " and nothing had happened. Suppose he got a room call, or the elevator night-bell rang, now.", "A Swell-looking Babe", "Jim Thompson"},
    /* 02:34 */
    {"But it wasn’t going on! It was ", "two-thirty-four", ", well. Two-thirty-three and nothing had happened. Suppose he got a room call, or the elevator night-bell rang, now.", "A Swell-looking Babe", "Jim Thompson"},
    /* 02:35 */
    {"I crept down the stairs careful to avoid the steps I knew would cry my presence to my father who had taken to sleeping on the sofa in the living room.", "two-thirty-five", ".", "Ordinary Grace", "William Kent Krueger"},
    /* 02:36 */
    {"“Drive safe,” says Ned. He texted me to send the van. That was at ", "2:36", ", I know because I looked at the clock, the art deco one right over there, see? Keeps perfect time. Then, I dunno, he just vanished.", "Stone Mattress", "Margaret Atwood"},
    /* 02:37 */
    {"He was out at least a couple miles from the nearest gas station, and he’d thrown his cell phone out the window in Arkansas after briefly becoming conv", "02:37", ":47. He would have to hoof it.", "Ohio", "Stephen Markley"},
    /* 02:38 */
    {"It was true that the striking apparatus had long ago failed to agree with the hands; and the hands themselves, owing to the accumulated inaccuracies o", "twenty-two minutes to three", ".", "Pharaoh's Broker", "Ellsworth Douglass"},
    /* 02:39 */
    {"Noo, there’s a report come in fra’ the station-master at Pinwherry that there was a gentleman tuk the ", "2.39", " at Pinwherry.", "Five Red Herrings", "Dorothy L. Sayers"},
    /* 02:40 */
    {"When her watch showed ", "two-forty", ", she was ready to leave. She put on her darkest coat, a large box of matches already in her pocket, and tied a scarf over her head.", "The Private Patient", "P.D. James"},
    /* 02:41 */
    {"His aides had wanted a long, flowery announcement filled with stirring phrases and fulsome praise for their various generals. Eisenhower had tossed th", "02.41", " local time, May 7, 1945.”", "Moonwar", "Ben Bova"},
    /* 02:42 */
    {"This time it was a bird, a crow, wearing the goggles. Patterson had decrypted the telegram, and now read it quickly. GODDESS 4 reports that GENIUS lef", "02.42", " ZULU.", "Night Heron", "Adam Brookes"},
    /* 02:43 */
    {"She settled back beside him. “It’s ", "2:43", ":12 am, Case. Got a readout chipped into my optic nerve.”", "Neuromancer", "William Gibson"},
    /* 02:44 */
    {"“You got here at ", "sixteen minutes to three", ".” Ron looked at his watch.", "The Abominable Man", "Maj Sjöwall"},
    /* 02:45 */
    {"When he woke up it was already night, and the moon was shining into the room. He looked at his watch: it was a ", "quarter to three", ". Sleep had left him; he sat down upon his bed and thought of the funeral of the old Countess.", "Queen of Spades", "Alexsander S. Pushkin"},
    /* 02:46 */
    {"WE NEVER KNOW, AT FIRST, if we are headed into a cooker or a smudge. At ", "2:46 A.M.", " last night, the lights went on upstairs. The bells went off, too, but I can’t say that I ever really hear them. In ten seconds, I was dressed and wal", "My Sister’s Keeper", "Jodi Picoult"},
    /* 02:47 */
    {"The glowing numbers read ", "2.47 am", ". Moisés sighs and turns back to the bathroom door. Finally, the doorknob turns and Conchita comes back to bed. She resumes her place next to Moisés. ", "The Book of Want", "Daniel A. Olivas"},
    /* 02:48 */
    {"And you keep quiet, Betty. There may be trouble. He almost pushed her off the desk toward Max. A second later he had darkened the room by flicking the", "twelve minutes to three", ".", "Blind Allies", "Baynard Kendrick"},
    /* 02:49 */
    {"At ", "2:49 a.m.", ", the town clerk walked back to the microphone and tapped it once again. The momentary silence was broken only by a pencil falling off a table and rol", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 02:50 */
    {"When it was ", "2:50", " and the bank, too, had not been attacked, it was clear this was not the day of the big coup.", "The Locked Room", "Maj Sjöwall & Per Wahlöö"},
    /* 02:51 */
    {"Thursday ", "2:51 A.M.", " A very wet, very annoyed Michael Vance rapped on the door of Zeno Stantopoulos’s darkened kafen", "Project Daedalus", "Thomas Hoover"},
    /* 02:52 */
    {"It was an impulse, born of aloneness. It was ", "eight minutes to three in the morning", ", Sunday morning.", "A Song in the Morning", "Gerald Seymour"},
    /* 02:53 */
    {"They reached the first roadblock on the outskirts of the town of Bulawayo, and Craig checked his wrist-watch. It was ", "seven minutes to three", " in the morning.", "The Leopard Hunts in Darkness", "Wilbur Smith"},
    /* 02:54 */
    {"The times have changed and I can tell you exactly when they did - The times changed at exactly ", "six minutes to three", " last Friday morning.", "GB84", "David Peace"},
    /* 02:55 */
    {"The dashboard clock showed ", "five minutes to three", ", later than Theo had expected. The road, narrow and deserted, opened palely before them, then slid under the wheels like a strip of torn and soiled l", "The Children of Men", "P.D. James"},
    /* 02:56 */
    {"It was ", "2:56", " when the shovel touched the coffin. We all heard the sound and looked at each other.", "Extremely Loud and Incredibly Close", "Jonathan Safran Foer"},
    /* 02:57 */
    {"It was ", "02:57", " GMT. Yahaya slipped from his hiding place and cradled the syringe he had robbed from the ship’s hospital in his right hand.", "Life Probe", "Michael McCollum"},
    /* 02:58 */
    {"But generally it’s the other way, the slow way. She’ll turn that dial to a dead stop and freeze the sun there on the screen so it don’t move a scant h", "two minutes to three", " and she’s liable to let them hang there till we rust.", "One Flew Over the Cuckoo’s Nest", "Ken Kesey"},
    /* 02:59 */
    {"He climbed off his bed at ", "2:59 a.m.", ", fully rested, fully alert, walked over to the large trunk in the middle of the cabin and lifted its lid.", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 03:00 */
    {"At ", "3:00 A.M.", ", a gray DeSoto Diplomat cruised up and down Oliver Avenue. The lone occupant looked for any sign of movement—anything out of the ordinary.", "Blue Springs", "Peter Rennebohm"},
    /* 03:01 */
    {"At ", "3:01 a.m.", ", Thaddeus Funston stirred in his sleep and awakened. He sat up in bed and looked around the dark ward. The quiet breathing and occasional snores of t", "A Filbert is a Nut", "Rick Raphael"},
    /* 03:02 */
    {"But after months of checking and rechecking, Joseph Ricardo, of mixed race, born illegitimately in a Buenos Aires hospital at ", "two minutes past three", " Western time on 19 October 1995, had officially been recognized.", "The Children of Men", "P.D. James"},
    /* 03:03 */
    {"At ", "three minutes past three", " he began his career as one of the celebrities of the world.", "The Man Who Rocked the Earth", "Arthur C. Train and Robert W. Wood"},
    /* 03:04 */
    {"He looked at his front-line clock on the bedside table and noted that it had stopped at ", "3.04", ". So, you couldn’t even rely on alarm clocks.", "The Return of the Dancing Master", "Henning Mankell"},
    /* 03:05 */
    {"“Five minutes ago it was three o’clock,” Murphy said. “I can’t be certain, but I theorize that it must now be about ", "three-oh-five", ".”  I folded my arms. “I don’t usually do stakeouts.”", "White Night", "Jim Butcher"},
    /* 03:06 */
    {"", "3.06 AM", " “Here,” said Miss Pettigrew in a tiny voice. Joe loomed above her. He said no word, but his arm went through hers with that glorious, proprietary", "Miss Pettigrew Lives for a Day", "Winifred Watson"},
    /* 03:07 */
    {"He glanced at his watch: ", "3:07", ". Surely it couldn’t be Fiona? He dragged himself out of bed, put on his dressing gown, and reluctantly padded across to the door.", "Heads You Win", "Jeffrey Archer"},
    /* 03:08 */
    {"The mist was thinning now and he could just discern the Grange itself - a substantial, dark shadow marked by blurs of lights from the windows. His wat", "eight minutes past three", ". So they would all be closeted now in solitary meditation waiting for the four o’clock summons to announce their final votes.", "The Black Tower", "P.D. James"},
    /* 03:09 */
    {"Hall looked at his Rolex and it was ", "nine past three", ", and yet no cuckoos had announced the hour, not one. How long had this been going on, or not going on?", "The Road to Ruin", "Donald E. Westlake"},
    /* 03:10 */
    {"Adam licked his fingers and rubbed them over his eyes as he tried to get accustomed to the dark. He checked the little luminous dial on his alarm cloc", "ten past three", ".", "A Matter of Honor", "Jeffrey Archer"},
    /* 03:11 */
    {"The clock said ", "3:11 AM", ". “Yes, hello?” A deep, emotionless voice on the other end asked, “Is this Pastor Stephen Grant?”", "The Root of All Evil?", "Ray Keating"},
    /* 03:12 */
    {"A table with anglers’ magazines and an ashtray, a few books on a shelf, a candle in a bottle, chairs, a mantel clocked stopped at ", "twelve minutes past three", ".", "In the Company of Others", "Jan Karon"},
    /* 03:13 */
    {"You probably won’t remember me, but I’m the lucky soul who got beamed down into a human body at ", "03.13", " GMT.", "Come Again", "Josie Lloyd and Emlyn Rees"},
    /* 03:14 */
    {"Since he had told the girl that it had to end, he’d been waking up every morning at ", "3.14", ", without fail. Every morning his eyes would flick open, alert, and the red numerals on his electric alarm clock would read 3.14.", "The Slap", "Christos Tsiolkas"},
    /* 03:15 */
    {"One night in August, with the good picking done and Old Pie’s crew paid up and back on the rez, I woke to the sound of a cow lowing. 𝘐 𝘰𝘷𝘦𝘳𝘴𝘭𝘦𝘱𝘵 𝘮𝘪𝘭𝘬𝘪", "quarter past three in the morning", ".", "Full Dark, No Stars", "Stephen King"},
    /* 03:16 */
    {"Rebecca and Abby are taken to hospital by ambulance, Abby is released several hours later with minor cuts and bruises, Rebecca Louden was pronounced d", "sixteen minutes past three", " this morning after surgeons failed to repair the damage to her carotid artery.", "A Place of Safety", "Emma Salisbury"},
    /* 03:17 */
    {"Hassan checked her watch – ", "03.17", " – confident that the only person on board still awake would be the young man on the bridge. Rook to bishop’s four. He removed a knight from the board", "Next in Line", "Jeffrey Archer"},
    /* 03:18 */
    {"The truth of the matter we may never know. All we know at the moment is that at ", "03.18 hours", " on 10th February the Southern Cross was firmly beset by the ice and she was sending out an SOS. Sometime during the night that lead must have come to", "The White South", "Hammond Innes"},
    /* 03:19 */
    {"The time stamp on Navidson’s camcorder indicates that it is exactly ", "3.19 A.M.", "", "House of Leaves", "Mark Z. Danielewski"},
    /* 03:20 */
    {"Prabath Kumara, 16. 17th November 1989. At ", "3.20 am", " from the home of a friend.", "Anil's Ghost", "Michael Ondaatje"},
    /* 03:21 */
    {"He didn’t bother to shower or shave, and dressed quickly in the clothes he had worn the previous day. He left his apartment in Queens at ", "3:21", " and drove himself into Manhattan, leaving his car outside the front of the precinct a few minutes before four.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 03:22 */
    {"“Ladies and gentlemen, at ", "03:22", " this morning, our GEODSS sensor suite at Socorro, New Mexico detected an anomalous object outside of the orbit of the moon.”", "The Gift", "Dave Donovan"},
    /* 03:23 */
    {"It is ", "twenty-three minutes past three", ", and his plane leaves at eight A.M.", "Candyland", "Evan Hunter and Ed McBain"},
    /* 03:24 */
    {"“Surely not!” she gibed. “Forming a link of transcontinental traffic. Helping to put a girdle ‘round the earth in eighty days–or is it forty now?–enli", "three-twenty-four", " train; dispensing time-tables and other precious mediums of education–”   “I’m happy here,” he said doggedly.", "Success: A Novel", "Samuel Hopkins Adams"},
    /* 03:25 */
    {"It was ", "3:25 a.m.", " A strange thrill, to think I was the only Mulvaney awake in the house.", "We Were the Mulvaneys", "Joyce Carol Oates"},
    /* 03:26 */
    {"Sinking down heavily on the edge of his unmade bed with his head in his hands, Sam raked his fingers through the messy spikes of his hair before casti", "03:26", " and he heaved a sigh.", "Ink", "Torrie McLean"},
    /* 03:27 */
    {"At ", "3:27 a.m.", ", he called for silence again. “I, Leonard Derek Hardy, being the returning officer…” Heads were bowed, eyes were closed, while some of those present ", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 03:28 */
    {"Now somebody was running past his room. A door slammed. That foreign language again. What the devil was going on? he switched on his light and peered ", "3.28", ". He got out of bed.", "Dreams of Leaving", "Rupert Thomson"},
    /* 03:29 */
    {"“Only a message from the CIU. They got the billing on Difford’s mobile. The last call was to another mobile at ", "03.29", " on Sunday morning. Since then no one’s used it.”", "Borrowed Light", "Graham Hurley"},
    /* 03:30 */
    {"He was too deeply asleep to hear the noise of his door handle being tried. What woke him was the tapping. It was soft at first, more like a scratching", "Half-past three", ".", "Munich", "Robert Harris"},
    /* 03:31 */
    {"He hesitated for a moment and reached for the Admiral’s call icon, touching it as gingerly as if it were the trigger to a nuclear charge. Arashan ente", "03:31 hours", ".", "Shroud of Eden", "Marlin Desault"},
    /* 03:32 */
    {"An empty cryogenic support cylinder was eventually found outside his abandoned car at ", "03:32", " this morning near the village of Hazelbrook, thirty-six miles north of here.", "The Sons of Scarlatti", "John McNally"},
    /* 03:33 */
    {"A draft whistled in around the kitchen window frame and I shivered. The digital clock on Perkus’s stove read ", "3:33", ".", "Chronic City", "Jonathan Lethem"},
    /* 03:34 */
    {"It was ", "3:34 am.", " and he was wide-awake. He’d heard the phone ring and the sound of his uncle’s voice.", "Always Florence", "Muriel Jensen"},
    /* 03:35 */
    {"Three thirty, ", "3:35", ", 3:40. Suddenly there was a massive jolt that almost threw him out of his seat. It was followed by a loud screeching of wheels as the train slowed ra", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 03:36 */
    {"As I near Deadhorse, it’s ", "3:36 a.m.", " and seventeen below. Tall, sodium vapor lights spill on the road and there are no trees, only machines, mechanical shadows. There isn’t even a church", "Zoopraxis", "Richard C. Matheson"},
    /* 03:37 */
    {"It was three ", "thirty-seven A.M.", ", and for once Maggie was asleep. She had got to be a pretty good sleeper in the last few months. Clyde was prouder of this fact than anything.", "The Cobweb", "Stephen Bury"},
    /* 03:38 */
    {"At ", "3.38 am", ", it began to snow in Bowling Green, Kentucky. The geese circling the city flew back to the park, landed, and hunkered down to sit it out on their isl", "Just Like the Ones We Used to Know", "Connie Willis"},
    /* 03:39 */
    {"23 October 1893 ", "3.39 am", ". Upon further thought, I feel it necessary to explain that exile into the Master’s workshop is not an unpleasant fate. It is not simply some bare-wal", "The Clockwork Man", "William Jablonsky"},
    /* 03:40 */
    {"His bedside clock shows ", "three forty", ". He has no idea what he’s doing out of bed: he has no need to relieve himself, nor is he disturbed by a dream or some element of the day before, or e", "Saturday", "Ian McEwan"},
    /* 03:41 */
    {"The alarm clock said ", "3.41 am", ". He sat up. Why was the alarm clock slow? He picked up the alarm clock and adjusted the hands to show the same time as his wristwatch: 3.44 am", "The Dogs of Riga", "Henning Mankell"},
    /* 03:42 */
    {"The phone rang at ", "3:42 a.m.", " Who could be calling this late? Or rather, “this early?” They’d only been asleep for a few hours. Easter Vigil had ended around 11 p.m. and she had t", "Blood Stained", "Gayl Siegel"},
    /* 03:43 */
    {"The clock says ", "3.43 am", ". The thermometer says it’s a chilly fourteen degrees Fahrenheit. The weatherman says the cold spell will last until Thursday, so bundle up and bundle", "Ghostwritten", "David Mitchell"},
    /* 03:44 */
    {"When I opened my eyes, an oyster-colored dawn was peeping in at the windows. The hands of my brass alarm clock stood at ", "3:44", ".", "The Sweetness at the Bottom of the Pie", "Alan Bradley"},
    /* 03:45 */
    {"He touched the face of his watch to check the time: ", "03.45", ". The code that would open the outer door and allow him to descend to the safety of his other world.", "Over My Dead Body", "Jeffrey Archer"},
    /* 03:46 */
    {"This time the year came first, 88, followed by the month, 09, and finally the time, which had just flicked over to ", "03 46", ".", "Over My Dead Body", "Jeffrey Archer"},
    /* 03:47 */
    {"I stayed awake until ", "3:47", ". That was the last time I looked at my watch before I fell asleep. It has a luminous face and lights up if you press a button so I could read it in t", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 03:48 */
    {"He checked the time, ", "03.48", ", and was about to enter the code when Collins calmly entered the room, dressed in a tailcoat, striped trousers, stiff white collar and grey silk tie.", "Over My Dead Body", "Jeffrey Archer"},
    /* 03:49 */
    {"It was ", "3.49", " when he hit me because of the two hundred times I had said, “I don’t know.” He hit me a lot after that.", "The Ipcress File", "Len Deighton"},
    /* 03:50 */
    {"She had used her cell phone to leave several messages on the answering machine in Sao Paulo of the young dentist of the previous evening, whose name w", "ten or five to four", " in the morning.", "A Death in Brazil: A Book of Omissions", "Peter Robb"},
    /* 03:51 */
    {"The digital reading on the clock-radio was ", "3:51", ". Always odd numbers at times like this. What does it mean? Is death odd-numbered?", "White Noise", "Don DeLillo"},
    /* 03:52 */
    {"It was neat, too much so. The log book was open at the last entry: ", "03.52", " hours - Brady Field Beacon bearing 312°, approximately eight miles.", "The Mediterranean Caper", "Clive Cussler"},
    /* 03:53 */
    {"“I know what old Else has told me, but so far I haven’t heard it from you, son. What were you doing in Hog Court at approximately ", "seven minutes to four", " this morning?”", "Soho", "Keith Waterhouse"},
    /* 03:54 */
    {"The charter flight from Florida touched down at Aldergrove minutes earlier, at ", "3.54 a.m.", "", "The More a Man Has, the More a Man Wants", "Paul Muldoon"},
    /* 03:55 */
    {"Here in the cavernous basement at ", "3.55 a.m.", ", in a single pool of light, is Theo Perowne.", "Saturday", "Ian McEwan"},
    /* 03:56 */
    {"It was now ", "four minutes to four", ", and a new day had begun: a day that would likely wrench the cracks apart, turn the bruises into bloody wounds, and shatter to smithereens everything", "The Cassandra Complex", "Brian Stableford"},
    /* 03:57 */
    {"He flicked on the bedside light and picked up his watch. It was ", "3:57", ". He began to recall what had taken place a few hours earlier.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 03:58 */
    {"The ancient house was deserted, the crumbling garage padlocked, and one was just able to discern - by peering through a crack in the bubbling sun on t", "two minutes to four", " early in the morning, or who could tell, it may have been earlier still, yesterday in the afternoon, a couple of hours after Kaiser had left Kamaria ", "Heartland", "Wilson Harris"},
    /* 03:59 */
    {"And the raw materials of reality without that glue of time are materials adrift and reality is as meaningless as the balsa parts of a model airplane s", "Nearly four", ", son.”", "Sometimes a Great Notion", "Ken Kesey"},
    /* 04:00 */
    {"At ", "four o’clock", " Mark sat in the Fairy’s office rereading the last two articles he had written-one for the most respectable of our papers, the other for a more popula", "That Hideous Strength", "C.S. Lewis"},
    /* 04:01 */
    {"In a moment I had the office and the night editor’s desk, had told him who I was, and began to dictate. “At ", "one minute past four", " by our time (see what time Paris time is for that, and put it in) a French battleship was sunk by the man who is to stop all war. Probably no one on ", "The Man Who Ended War", "Hollis Godfrey"},
    /* 04:02 */
    {"I walked up and down the row. No one gave me a second look. Finally I sat down next to a man. He paid no attention. My watch said ", "4:02", ". Maybe he was late.", "The History of Love", "Nicole Krauss"},
    /* 04:03 */
    {"It’s ", "4:03 a.m.", " on a supremely cold January morning and I’m just getting home. I’ve been out dancing and I’m only half drunk but utterly exhausted.", "The Time Traveler’s Wife", "Audrey Niffenegger"},
    /* 04:04 */
    {"", "Four minutes after four!", " It’s still very early and to get from here to there won’t take me more than 15 minutes, even walking slowly. She told me around five o’clock. Wouldn’", "Angel Hill", "Cirilo Villaverde"},
    /* 04:05 */
    {"Leaves were being blown against my window. It was ", "4.05 am", ". The moon had shifted in the sky, glaring through a clotted mass of clouds like a candled egg.", "We Were the Mulvaneys", "Joyce Carol Oates"},
    /* 04:06 */
    {"Dexter looked at Kate’s note, then her face, then the clock. It was ", "4.06 am", ", the night before they would go to the restaurant.", "The Expats", "Chris Pavone"},
    /* 04:07 */
    {"", "4.07 am", ". Why am I standing? My shoulders feel cold and I’m shivering. I become aware that I’m standing in the middle of the room. I immediately look at the b", "Guarding Hanna: A Novel", "Miha Mazzini"},
    /* 04:08 */
    {"It was at ", "4:08 a.m.", " beneath the cool metal of a jungle gym that all Andrew’s dreams came true. He kissed his one true love and swore up and down that it would last forev", "Dying in the Twilight of Summer", "Seth O'Connell"},
    /* 04:09 */
    {"“The truck has driven nonstop through the night at a steady pace of around forty miles per hour in the direction of Baghdad, but at ", "4:09", " this morning it turned off into the desert, and we ceased to monitor its movements, as that particular path leads nowhere.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 04:10 */
    {"“I don’t like this waiting,” he said. She smiled. “You’d make a terrible PI.” “What time is it?” “", "Four-ten", ". Fifteen minutes later than the last time you asked.”", "Copper River", "William Kent Krueger"},
    /* 04:11 */
    {"The next morning I awaken at exactly ", "eleven minutes after four", ", having slept straight through my normal middle-of-the-night insomniac waking at three.", "The Stuff of Life", "Karen Karbo"},
    /* 04:12 */
    {"Finally, she signalled with her light that she’d made it to the top. I signalled back, then shined the light downward to see how far the water had ris", "four-twelve", " in the morning. Not yet dawn. The morning papers still not delivered, trains not yet running, citizens of the surface world fast asleep, oblivious to", "Hard-Boiled Wonderland and the End of the World", "Haruki Murakami"},
    /* 04:13 */
    {"Karen felt the bed move beneath Harry’s weight. Lying on her side she opened her eyes to see digital numbers in the dark, 4:12 in pale green. Behind h", "4:13", ".", "Get Shorty", "Elmore Leonard"},
    /* 04:14 */
    {"At ", "4:14 a.m.", ", the two men returned to the Jeep. After the passenger replaced the cans in the back of the Jeep, the driver backed out of the driveway and headed ea", "A Real Nightmare", "David H. Swendsen"},
    /* 04:15 */
    {"Alice wants to warn her that a defect runs in the family, like flat feet or diabetes: they’re all in danger of ending up alone by their own stubborn c", "four-fifteen", ".", "Pigs in Heaven", "Barbara Kingsolver"},
    /* 04:16 */
    {"I stooped to pick up my watch from the floor. ", "Four-sixteen", ". Another hour until dawn. I went to the telephone and dialled my own number. It’d been a long time since I’d called home, so I had to struggle to rem", "Hard-Boiled Wonderland and the End of the World", "Haruki Murakami"},
    /* 04:17 */
    {"Big Al stretched and began to walk slowly around the car. He knew they planned to leave long before first light, which was at 6:48 A.M. He checked his", "4:17", ". They both looked up when a plane flew overhead, the first to land at Heathrow that morning.", "A Prisoner of Birth", "Jeffrey Archer"},
    /* 04:18 */
    {"I grabbed the alarm clock, threw it on my lap, and slapped the red and black buttons with both hands. The ringing didn’t stop. The telephone! The cloc", "four-eighteen", ". It was dark outside. Four-eighteen a.m. I got out of bed and picked up the receiver. “Hello?”", "Hard-Boiled Wonderland and the End of the World", "Haruki Murakami"},
    /* 04:19 */
    {"At ", "nineteen minutes past four", " on the morning of December 27, 2040, her eyes, dark as an Aztec sacrificial knife, flicked open.", "Aurora Quest", "James Axler"},
    /* 04:20 */
    {"At each waking he switched on the light and glanced at his bedside clock, hoping to find that dawn was near to breaking. Two-ten, three-forty, ", "four-twenty", ".", "The Lighthouse", "P.D. James"},
    /* 04:21 */
    {"At ", "twenty-one past four", " I inferred that the initial hostilities had not damaged its works. It was running, and I didn’t know whether to interpret this indifference on the pa", "The Tin Drum", "Günter Grass"},
    /* 04:22 */
    {"The chairman dialed seven digits and asked to speak to the duty officer. He checked his watch as he waited to be put through. It was ", "4:22", ".", "Honor Among Thieves", "Jeffrey Archer"},
    /* 04:23 */
    {"", "4:23", ", Monday morning, Iceland Square. A number of people in the vicinity of Bjornsongatan are awakened by loud screams.", "Let the Right One In", "John Ajvide Lindqvist"},
    /* 04:24 */
    {"At ", "04:24", " on January 5, 2025, the stars stood still in the sky. In California, the earthquake started with a low-frequency rumble. It wasn’t a sound but a sens", "Perfect Circle", "Carlos J. Cortes"},
    /* 04:25 */
    {"As I dressed I glanced at my watch. It was no wonder that no one was stirring. It was ", "twenty-five minutes past four", ".", "The Adventures of Sherlock Holmes", "Sir Arthur Conan Doyle"},
    /* 04:26 */
    {"At ", "twenty-six minutes past four", ", she was pronounced dead. Cause of death, or rather manner of death, was apparent. There were two b", "If You Really Loved Me", "Ann Rule"},
    /* 04:27 */
    {"And then I heard the school bell in my dream but it wasn’t really a school bell and the pitch went very steep like a trap door opening and I fell and ", "04:27", " and I heard the noise again.", "The Dead Fathers Club", "Matt Haig"},
    /* 04:28 */
    {"He had been the only survivor - the only one who’d come home alive. So what the hell was going on? W", "0428", " hours.", "Solfleet: The Call of Duty", "Glenn Smith"},
    /* 04:29 */
    {"“Your pardon, Dr. Leving, but there is an urgent call for you. The pseudo-robot Caliban says he must speak with you at once.” Fredda sighed. She k", "0429 hours", ",” Donald said.", "Utopia", "Roger MacBride Allen"},
    /* 04:30 */
    {"He cannot leave.  Most likely, he’ll never leave.  Bram finds his way back to the chair and settles in.  Outside, a bird cries out as the moo", "4:30", ". He stuffs it back into his pocket.", "Dracul", "Dacre Stoker & J.D. Barker"},
    /* 04:31 */
    {"As Miss Nichol walked along the corridor, she checked her watch. It was ", "4:31 A.M.", " She took the stairs down to the fifth floor and made her way to the nursery.", "Sons of Fortune", "Jeffrey Archer"},
    /* 04:32 */
    {"On his first day of kindergarten, Peter Houghton woke up at ", "4:32 a.m.", " He padded into his parents’ room and asked if it was time yet to take the school bus.", "Nineteen Minutes", "Jodi Picoult"},
    /* 04:33 */
    {"When he heard the faint clunk of a steel gate closing behind them, he smiled in the darkness. They were out. He pressed a button on the watch and when", "04.33", " his smile became a grin. No one had made it out of Greenacres for over a decade, which made Bishop’s achievement that much sweeter. That was the kind", "The Wrong Man", "Jason Dean"},
    /* 04:34 */
    {"He was not pleased about being pulled out of his dream. The clock taunted him, saying it was ", "4:34 AM", ". He picked up the receiver.", "Warrior Monk", "Ray Keating"},
    /* 04:35 */
    {"No manner of exhaustion can keep a child asleep much later than six a.m. on Christmas Day. Colby awoke at ", "4:35", ".", "Dreams and Shadows", "C. Robert Cargill"},
    /* 04:36 */
    {"At ", "4:36", " that morning, alone in my hotel room, it had been a much better scene. Spencer had blanched, confounded by the inescapable logic of my accusation. A ", "The Brass Go-Between", "Ross Thomas"},
    /* 04:37 */
    {"The knock at the door was soft, but it still awoke Stephen. He touched the screen on his smartphone. ", "4:37 AM", "", "Under the Golden Dome", "Ray Keating"},
    /* 04:38 */
    {"At ", "4.38 a.m.", " as the sun is coming up over Gorley Woods, I hear a strange rustling in the grass beside me. I peer closely but can see nothing.", "The Queue", "Jonathan Barrow"},
    /* 04:39 */
    {"At zero hour minus one minute, ", "twenty-one minutes to five", " on March the twenty-first, Jiffy Tripp stood in the tranches beside an infantry officer, looking over no man’s land. It was still dark. At zero hour ", "God's Sparrows", "Phillip Child"},
    /* 04:40 */
    {"I settled into a daily routine. Wake up at ", "4.40 am", ", shower, get on the train north by ten after five.", "Bossypants", "Tina Fey"},
    /* 04:41 */
    {"At ", "4:41", " Crane’s voice crackled through the walkie-talkie as if he’d read their thoughts of mutiny. “Everyone into the elevator. Now!” Only moments before the", "Damaged Goods: A Novel", "Roland S. Jefferson"},
    /* 04:42 */
    {"A large clock above the desks read ", "04:42 am", ". He paused to listen. Whatever had happened there, appeared to be over.", "Dead City", "Matthew Warwick"},
    /* 04:43 */
    {"The time is ", "four forty-three", " in the mornin an it’s almost light oot there.", "Pyschoraag", "Suhayl Saadi"},
    /* 04:44 */
    {"“At ", "0444 hours", " yesterday morning, the landing craft Orpheus was appropriated by Dr. Diana Chandler, twenty-seven, ", "Golden Fleece", "Robert J. Sawyer"},
    /* 04:45 */
    {"He never found it necessary to phone the Prime Minister, although Mr. Churchill did phone him on one occasion. It was ", "four forty-five", " in the morning when Charlie picked up the receiver on his desk.", "As the Crow Flies", "Jeffrey Archer"},
    /* 04:46 */
    {"The phone rang again at ", "four-forty-six", ".<br /> “Hello,” I said.<br />“Hello,” came a woman’s voice. “Sorry about the time before. There’s a disturbance in the sound field. Sometimes the sou", "Hard-Boiled Wonderland and the End of the World", "Haruki Murakami"},
    /* 04:47 */
    {"I slept only fitfully after looking online. The phrases I’d read repeated in my head over and over again. When I woke up for what felt like the hundre", "4.47 am", ".", "What She Knew", "Gilly MacMillan"},
    /* 04:48 */
    {"At ", "4:48", " the happy hour when clarity visits warm darkness which soaks my eyes I know no sin", "4:48 Psychosis", "Sarah Kane"},
    /* 04:49 */
    {"When Costain left the bridge the brass chromometer in the wheelhouse said ", "eleven minutes to five", ". Harkness looked at it and realised vaguely that the gap was still too big.", "Gale Force", "Elleston Trevor"},
    /* 04:50 */
    {"Even the hands of his watch and the hands of all the thirteen clocks were frozen. They had all frozen at the same time, on a snowy night, seven years ", "ten minutes to five", " in the castle.", "The 13 Clocks", "James Thurber"},
    /* 04:51 */
    {"“Earlier? It’s ", "nine minutes to five a.m.", " - who would be up this early?” “Oh, we’re all early risers.”", "Gifts of the Magi", "Jean Johnson"},
    /* 04:52 */
    {"Anna left the apartment at ", "4:52 A.M.", ", dressed in jeans, a blue T-shirt, a linen jacket, and a baseball cap. She wasn’t sure what to expect as she stepped out onto the sidewalk that cool,", "False Impression", "Jeffrey Archer"},
    /* 04:53 */
    {"It was so quiet in the post office that Trinidad could hear the soft tick of the clock’s second hand every time it moved. It was now ", "seven minutes before five", ".", "The Silence of Bonaventure Arrow", "Rita Leganski"},
    /* 04:54 */
    {"When the last lid had been placed back on he checked the clock on the wall: ", "six minutes to five", ". Just enough time to glance in the other box and see if he could expect the same again.", "A Matter of Honor", "Jeffrey Archer"},
    /* 04:55 */
    {"There were two messages. The first, sent at ", "4:55 a.m.", ", was from the campus garage. “We have your vehicle,” the mechanic’s voice informed him. “Unfortunately, we had some trouble getting it out of the", "The Enclave", "Karen Hancock"},
    /* 04:56 */
    {"Trying to identify the key facts, Ethan was suddenly aware he was looking at the wall clock; it was 7:35. “Wait a minute. When did you hear about ", "just before five", ".”", "The Infinite Day", "Chris Walley"},
    /* 04:57 */
    {"One hundred and thirty-one seconds were lost at Elkhart in changing locomotives, and it was ", "three minutes to five", " when big 599, with Dave Luce in the cab, turned her nose toward the dawning day and started for Toledo, 133 miles away.", "Careers of Danger and Daring", "Cleveland Moffett"},
    /* 04:58 */
    {"He wants to look death in the face. ", "Two minutes to five", ". I took a handkerchief out of my pocket, but John Dawson ordered me to put it back. An Englishman dies with his eyes open. He wants to look death in ", "Dawn: A Novel", "Elie Wiesel"},
    /* 04:59 */
    {"The captain and his three mates appeared out of the early morning mist at ", "one minute to five", ". All four of them were dressed in exactly the same clothes they had been wearing the night before, making Percy wonder if they’d come straight from t", "The Undiplomatic Diplomat", "Jeffrey Archer"},
    /* 05:00 */
    {"At precisely ", "5 o’clock", ", like every morning, hours before a single stirring would emerge from the rooms upstairs, Dora dragged herself from her bed and made her way down the", "When the Summer Was Ours", "Roxanne Veletzos"},
    /* 05:01 */
    {"“Oh yes. His clocks were set at ", "one minute past five", ", four minutes past five and seven minutes past five. That was the combination number of a safe, 515457. The safe was concealed behind a reproduction ", "The Clocks", "Agatha Christie"},
    /* 05:02 */
    {"It was ", "5:02 a.m.", ", December 14. In another fifty-eight minutes he would set sail for America. He did not want to leave his bride; he did not want to go.", "The Prize", "Brenda Joyce"},
    /* 05:03 */
    {"It was ", "5:03 a.m.", " It didn’t matter. She wasn’t going to get back to sleep. She threw off her covers and, swearing at herself, Caleb and Mr. Griffin, she headed into th", "Unhallowed Ground", "Heather Graham"},
    /* 05:04 */
    {"“Oh yes. His clocks were set at one minute past five, ", "four minutes past five", " and seven minutes past five. That was the combination number of a safe, 515457. The safe was concealed behind a reproduction of the Mona Lisa. Inside", "The Clocks", "Agatha Christie"},
    /* 05:05 */
    {"The baby, a boy, is born at ", "five past five", " in the morning.", "The Namesake", "Jhumpa Lahiri"},
    /* 05:06 */
    {"", "5:06 a.m.", " I wake up strangely energized, my stomach growling. Upstairs, the overstocked fridge offers me its bounty of sympathy food.", "This Is Where I Leave You", "Jonathon Tropper"},
    /* 05:07 */
    {"He blinked, turned over, and stared at the fluorescent green figures on his bedside clock: ", "5:07", ". More than enough time to go over the opening lines in his mind before getting up.", "This Was a Man", "Jeffrey Archer"},
    /* 05:08 */
    {"Ambrose and I will marry at Fort McHenry at ", "5:08", " EDST this coming Saturday, Rosh Hashanah!", "Letters", "John Barth"},
    /* 05:09 */
    {"“You’ll have one by the side of your bed in a few years’ time, so you wouldn’t even need to go into your office,” said Su Ling, letting her head fall ", "5:09", " flick up on the bedside clock.", "Sons of Fortune", "Jeffrey Archer"},
    /* 05:10 */
    {"I settled into a daily routine. Wake up at 4:40 am, shower, get on the train north by ", "ten after five", ".", "Bossypants", "Tina Fey"},
    /* 05:11 */
    {"Today was Tuesday, the fifteenth of August; the sun had risen at ", "eleven minutes past five", " this morning and would set at two minutes before seven this evening.", "The Hot Rock", "Donald E Westlake"},
    /* 05:12 */
    {"At ", "twelve minutes and six seconds past five o’clock", " on the morning of April 18th, 1906, the San Francisco peninsula began to shiver in the grip of an earthquake which, when its ultimate consequences ar", "Slummer's Paradise", "Herbert Asbury"},
    /* 05:13 */
    {"Wu said, “You shut down at ", "five-thirteen", " this morning, and when you started back up, you started with auxiliary power.”", "Jurassic Park", "Michael Crichton"},
    /* 05:14 */
    {"The time was ", "5.14 am", ", a very strange time indeed for the sheriff to have seen what he claimed he saw as he made his early-morning rounds, first patrolling back and forth ", "Into the Web", "Thomas H. Cook"},
    /* 05:15 */
    {"By the first week of May, Ralph was waking up to birdsong at ", "5:15 a.m.", " He tried earplugs for a few nights, although he doubted from the outset that they would work. It wasn’t the newly returned birds that were waking him", "Insomnia", "Stephen King"},
    /* 05:16 */
    {"", "5:16", " - Mank on phone to Secretary of State Brown: ‘Mr. Brown, we’re profoundly disturbed about this situation in the 21st. We can’t get a single result ou", "Fear and Loathing: On the Campaign Trail '72", "Hunter S Thompson"},
    /* 05:17 */
    {"After managing to get roughly three hours of sleep, Grant checked the time on his phone. ", "5:17 AM", ".   More sleep is unlikely. Time for a morning run.", "Lionhearts", "Ray Keating"},
    /* 05:18 */
    {"WILLIAM PICKED UP THE PHONE but didn’t turn on the light as the digital clock on his bedside table turned from 5:17 to ", "5:18", ". He knew it could only be one person on the other end of the line.", "Next in Line", "Jeffrey Archer"},
    /* 05:19 */
    {"Scott eased himself into the corner before once again checking the little sulphur dots on his watch. It was ", "5:19", ". He and Hannah had been in the safe for an hour and seventeen minutes.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 05:20 */
    {"If she can keep her speed to seventy until she leaves the turnpike at midtown, and if she catches most of the traffic lights, she estimates she can be", "five-twenty", ".", "If It Bleeds", "Stephen King"},
    /* 05:21 */
    {"On the morning of the ninth instant, that is to say, yesterday, at ", "twenty-one minutes past five o’clock in the mornin", ", P.C. Whitstable was proceeding upon his usual beat and had reached the corner of Clarges Street and Piccadilly, when he heard a shout on the other s", "The Curious Case of the Moondawn Daffodils Murder", "Garth Nix"},
    /* 05:22 */
    {"“Yes,” she nodded. “I will take off in the dark, and be over Tuti airfield at sunrise. That’s at ", "05.22 hours", ".”", "The Leopard Hunts in Darkness", "Wilbur Smith"},
    /* 05:23 */
    {"Tock wagged his tail proudly, but Milo didn’t say a word, and to this day no one knows of the lost week but the few people who happened to be awake at", "5:23", " on that very strange morning.", "The Phantom Tollbooth", "Norton Juster"},
    /* 05:24 */
    {"If I could count precisely to sixty between two passing orange minutes on her digital clock, starting at 5:23 am and ending exactly as it melted into ", "5:24", ", then when she woke she would love me and not say this had been a terrible mistake.", "The Tragedy of Arthur", "Arthur Phillips"},
    /* 05:25 */
    {"At ", "5:25 a.m.", " the doorbell rings, always an evil omen. I stagger to the intercom and push the button.", "The Time Traveler’s Wife", "Audrey Niffenegger"},
    /* 05:26 */
    {"I think this is actually bump number 1,970. And the boy keeps plugging away at the same speed. There isn’t a sound from them. Not a moan. Poor them. P", "05:26", ".", "101 Reykjavik", "Hallgrímur Helgason"},
    /* 05:27 */
    {"She looked at her watch. It was ", "5.27 am", ". Surely Gawain would already be here? Wouldn’t he be looking out for her, since there was no obvious way of getting inside?", "New York Valentine", "Carmen Reid"},
    /* 05:28 */
    {"I pulled into the Aoyama supermarket parking garage at ", "five-twenty-eight", ". The sky to the east was getting light. I entered the store carrying my bag. Almost no one was in the place. A young clerk in a striped uniform sat r", "Hard-Boiled Wonderland and the End of the World", "Haruki Murakami"},
    /* 05:29 */
    {"As the match burned close to his fingers, Orme pulled out his watch. It was ", "twenty-nine minutes past five", ". Darkness again. Orme groped his way to the door and tugged at the handle. The door would not open; built with air-tight nicety, it did not b", "The Girl and the Bill", "Bannister Merwin"},
    /* 05:30 */
    {"“When they pulled out of the driveway at ", "five thirty in the morning", ", Emmett was in good spirits. The night before, with the help of Billy”s map, he had laid out an itinerary. The route form Morgen to San Francisco was", "The Lincoln Highway", "Amor Towles"},
    /* 05:31 */
    {"", "5:31", " - Mank on phone to lawyer: ’Jesus, I think we gotta go in there and get those ballots! Impound ‘em!", "Fear and Loathing: On the Campaign Trail '72", "Hunter S Thompson"},
    /* 05:32 */
    {"By ", "05.32", " the driver had come back from a corner shop with a six-pack of Coke, a bottle of Jack Daniels, some sachets of breakfast milk, an armfull of stale ca", "Rare Earth", "Paul Mason"},
    /* 05:33 */
    {"It was ", "five thirty-three", " when we left. Is it six o’clock now? Six thirty? And Mark’s still in his cage and I’m scared to drive very fast. . . what if we don’t get there in ti", "Among the Brave", "Margaret Peterson Haddix"},
    /* 05:34 */
    {"I asked “What time is sunrise?” A second’s silence while the crestfallen Bush absorbed his rebuke, and then another voice answered: “", "Five-thirty-four", ", sir.”", "The Commodore", "C.S. Forester"},
    /* 05:35 */
    {"The Senator woke at ", "5:35", " in a cold sweat—not that he had really slept for more than a few minutes at any one time. It had been an evil night, thunder and lightning and sirens", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 05:36 */
    {"She drank a bottle of Jack Daniels. When she woke at ", "05.36", " she had wiped the previous evening.", "The Fowler Family Business", "Jonathan Meades"},
    /* 05:37 */
    {"Richard glanced at the clock on the microwave - ", "5:37", " - almost twelve hours, almost one half-day since he’d dialed 911.", "This Book Will Save Your Life", "A.M. Homes"},
    /* 05:38 */
    {"“Good morning, Johnny,” said the ship. “It is ", "5.38 a.m.", "” “What?” said Johnny. “It’s Saturday.” “I told you he wouldn’t like it,” said Sol, presumably to Kovac. “It’s hardly a matter of likes or", "Johnny Mackintosh: Battle for Earth", "Keith Mansfield"},
    /* 05:39 */
    {"George took his phone from the dressing table. “The nightmare beat the alarm by just over an hour,” he said. “It’s ", "twenty-one minutes to six", ".”", "The E Utopia Project", "Kudakwashe Muzira"},
    /* 05:40 */
    {"At ", "5:40 a.m.", ", he threw back the duvet, swung his legs out of bed, and placed his feet firmly on the carpet.", "This Was a Man", "Jeffrey Archer"},
    /* 05:41 */
    {"It took Inigo until ", "5:41", " before he actually cornered the Count. In the billiard room. “Hello,” he was about to say. “My name name is Inigo Montoya; you killed my father; prep", "The Princess Bride", "William Goldman"},
    /* 05:42 */
    {"At ", "eighteen minutes to six", ", they blew the wall, and even then, it was almost too late.", "A Gentleman's Game", "Greg Rucka"},
    /* 05:43 */
    {"On 16 July 1921 Daphne woke at ", "five forty-three", " feeling drained, but by the time she stepped out into the sunshine in Lowndes Square at one forty-five she was exhilarated and actually looking forwa", "As the Crow Flies", "Jeffrey Archer"},
    /* 05:44 */
    {"“And what time, again, did the defendant actually say these words?” “That would have been - you can see the time on the film tape on the frame whe", "0544 hours", ".”", "Invasion of Privacy", "Perri O'Shaughnessy"},
    /* 05:45 */
    {"“But it is time to go to bed: it is a ", "quarter to six", " already.” And indeed it was already beginning to dawn: the young men emptied their glasses and then took leave of each other.", "The Queen of Spades", "Alexsander Pushkin"},
    /* 05:46 */
    {"Herbert could feel nothing. He wrote a legal-sounding phrase to the effect that the sentence had been carried out at ", "5.46 am", ", adding, ‘without a snag’. The burial party had cursed him quietly as they’d hacked at the thick roots and tight soil.", "A Whispered Name", "William Brodrick"},
    /* 05:47 */
    {"His eyelids pried open. The bedside lamp was lit. Rue hovered over him, flicking her finger at his e", "forty-seven minutes past five", ". Before dawn. On a Sunday.", "Christmas Coverup", "Cassie Miles"},
    /* 05:48 */
    {"A Bacardi mirror with fogged glass hangs above the backbar next to a St. Pauli Girl clock, the clock’s hands frozen at ", "twelve minutes to six", ".", "Northwest Corner", "John Burnham Schwartz"},
    /* 05:49 */
    {"Towards morning he slept more deeply. Even so, the harsh incessant ring of the telephone woke him to instant consciousness. The illuminated dial of hi", "5:49 a.m.", "", "Shroud for a Nightingale", "P.D. James"},
    /* 05:50 */
    {"It was was ", "5:50", " when he staggered from the room, heading he knew not where or for how long, but hoping only that whoever had been guiding him lately would not desert", "The Princess Bride", "William Goldman"},
    /* 05:51 */
    {"It was ", "nine minutes to six o’clock", " and an hour before dawn. The brigade was not due to move today, and so, just as they did every other day, along with every British corps in the field", "Whose Business is to Die", "Adrian Goldsworthy"},
    /* 05:52 */
    {"At ", "5.52 am", " paramedics from the St. Petersburg Fire Department and SunStar Medic One ambulance service responded to a medical emergency call at 12201 Ninth Stree", "Silent Witness", "Mark Fuhrman"},
    /* 05:53 */
    {"The day had been specially chosen because the meteorologists had assured them that the sun would rise at ", "five fifty-three", " and there would be no rain. The meteorologists would prove to be right about the sun, but as if to show their fallibility at four-eleven a steady dri", "As the Crow Flies", "Jeffrey Archer"},
    /* 05:54 */
    {"This morning, the sun came up at ", "six minutes to six", ". There was already heavy early-morning rush-hour traffic on the Majesta Bridge. Meyer was driving. Carella was riding shotgun.", "Merely Hate", "Ed McBain"},
    /* 05:55 */
    {"One, two, three, four, five, six… She wound each clock in turn, three turns each, putting just enough power in the springs to get them ticking in time", "five minutes to six", ". Five minutes before Mr. Westcott would arrive to inspect his clocks. Helena swallowed. She could hear footsteps thundering in the room below and the", "The House of One Hundred Clocks", "A.M. Howell"},
    /* 05:56 */
    {"ANNA PETRESCU TOUCHED the button on the top of her bedside clock. It glowed ", "5:56 A.M.", " Another four minutes and it would have woken her with the early morning news. But not today.", "False Impression", "Jeffrey Archer"},
    /* 05:57 */
    {"She smiles a bit but the next breath comes out louder like a moan. At ", "05.57", " I say, “Ma, it’s nearly six,” so she gets up to make dinner but she doesn’t eat any.", "Room", "Emma Donoghue"},
    /* 05:58 */
    {"Loud crashes came from the flat below at ", "5.58", " this morning, though she’d been clock-watching long before that.", "The Woman Downstairs", "Elisabeth Carpenter"},
    /* 05:59 */
    {"At ", "one minute to six", " Hollis pulled out his watch. He sighed, replaced the time-piece, and leaned back in his chair. A glance out through the window showed him that the st", "The Coming of the Law", "Charles Alden Seltzer"},
    /* 06:00 */
    {"The next morning, Sister Veronica is still at prayer in the chapel. At ", "six", ", when the other sisters file in for Vigils, she is there, prostrate before the cross, her arms outstretched, her forehead touching the cold stone til", "The Power", "Naomi Alderman"},
    /* 06:01 */
    {"In the image, he was looking straight up at the camera, holding a disposable cup in his hand. The time signature on the bottom right corner of the scr", "06:01", " on the same morning the two of them had come to the convent.", "The Passage", "Justin Cronin"},
    /* 06:02 */
    {"Bimingham New Street 5.25. Walsall 5.55. This train does not stop at Birchills, for reasons George has never been able to ascertain. Then it is Bloxwi", "6.02", ", Wyrley &amp; Churchbridge 6.09. At 6.10 he nods to Mr. Merriman the stationmaster.", "Arthur and George", "Julian Barnes"},
    /* 06:03 */
    {"It was still quite dark outside, and only the lower edge of the window-frame was white with snow. She could hear a low, mellow chime of bells; it was ", "three minutes past six", ".", "The Party and Other Stories", "Anton Pavlovich Chekhov"},
    /* 06:04 */
    {"It was ", "four minutes past six in the morning", ". She shivered. She waited. She stretched because she had sat in her car for three and a half hours before the milk float had turned into the street.", "Heart of Danger", "Gerald Seymour"},
    /* 06:05 */
    {"A second man went in and found the shop empty, as he thought, at ", "five minutes past six", ". That puts the time at between 5:30 and 6:05.", "The ABC Murders", "Agatha Christie"},
    /* 06:06 */
    {"At ", "6:06", ", every toilet on Merit Street suddenly exploded in a geyser of shit and raw sewage as some unimagin", "IT", "Stephen King"},
    /* 06:07 */
    {"It was ", "06:07", " when time stood still.", "The Book of Hours", "Anonymous"},
    /* 06:08 */
    {"At ", "six oh-eight a.m.", " two men wearing ragged trench coats approached the Casino. The shorter of the men burst into flames.", "Magic Bleeds", "Ilona Andrews"},
    /* 06:09 */
    {"", "06:09 CET", " “Why didn’t you wake me at four?” demanded Monti. He glared down at William, who was the same color as his soaking sheet, and was still sweating.", "Nothing Ventured", "Jeffrey Archer"},
    /* 06:10 */
    {"The Chairman got out of bed at 7:20 and lit his first cigarette. He couldn’t remember exactly when he had woken. At ", "6:10", " he had phoned Tony, who was already up and waiting for his call.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 06:11 */
    {"“La Guardia,” said Dexter and then thanked the agent for sitting up half the night. Scott looked between the two front seats as the digital clock chan", "6:11", " to 6:12.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 06:12 */
    {"“Doc Kerrison?” The interrogation was surely unnecessary. Who else in this half-empty, echoing house would be answering at ", "6:12 in the morning", "? He made no reply and the voice went on.", "Death of an Expert Witness", "P.D. James"},
    /* 06:13 */
    {"It’s ", "06:13", ". Ma says I ought to be wrapped up in Rug already, Old Nick might possibly come.", "Room", "Emma Donoghue"},
    /* 06:14 */
    {"Virtual curtains mirrored her movement, sliding across the screen and dimming the room lighting. The red numbers ", "06:14", " faded but showed in the top right hand corner.", "Mother Moon", "Bob Goddard"},
    /* 06:15 */
    {"Father expected his shaving-water to be ready at a ", "quarter past six", ". Just seven minutes late, Dorothy took the can upstairs and knocked at her father’s door.", "A Clergyman's Daughter", "George Orwell"},
    /* 06:16 */
    {"And, as they boarded the ", "06:16", " to Mittelsteine, Erika toyed with the notion that although every metre of this journey took her further from her mother it would also bring her close", "Fifteen Words", "Monika Jephcott Thomas"},
    /* 06:17 */
    {"I woke to the rain pattering at the window. I heard Josephine in the shower, the pipes clanging through the walls. The clock radio read ", "6:17 a.m.", " That was when I saw our fern. It was sitting right where Josephine had first placed it, but now—it was glorious and alive. New, glossy leaves spilled", "Here Lies", "Olivia Claire Friedman"},
    /* 06:18 */
    {"It was ", "06:18", " when time stood still.", "The Book of Hours", "Anonymous"},
    /* 06:19 */
    {"", "6.19 am", ", 8th June 2004, the jet of your pupil set in the gold of your eye.", "Venus", "Carol Ann Duffy"},
    /* 06:20 */
    {"It was ", "6:20 a.m.", ", and my parents and I were standing, stunned and half-awake, in the parking lot of a Howard Johnson’s in Iowa.", "Soon I Will Be Invincible", "Austin Grossman"},
    /* 06:21 */
    {"The whipped mules dragged the wagon on through a flooded branch that submerged thirty yards of the road and stood up around the bushes and tree-trunks", "twenty-one past six", ".", "Let Us Now Praise Famous Men", "James Agee and Walker Evans"},
    /* 06:22 */
    {"Clock overturned when he fell forward. That’ll give us the time of the crime. ", "Twenty-two minutes past six", ".", "The Murder at the Vicarage", "Agatha Christie"},
    /* 06:23 */
    {"It was ", "twenty-three minutes past six", ". He actually thought about driving round and round Islington, with the radio on, shouting at it.", "It Had to Be You", "David Nobbs"},
    /* 06:24 */
    {"Eventually I track the phone down by the green light on top. Notice that the time display reads ", "06:24", " before I answer. It’s Mum.", "Simply Heaven", "Serena Mackesy"},
    /* 06:25 */
    {"He woke with a start at ", "6:25 a.m.", ", a single frame in his mind.", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 06:26 */
    {"No lights were on in the master bedroom at this time but it is noted that the official time of sunrise for this date is ", "0626 hours", ". Victim is quite clear that sufficient light was entering via the large picture window to allow good visibility.", "Roulette", "Don and Linda Pendleton"},
    /* 06:27 */
    {"", "6:27 A.M.", "  Eventually Mark could stand it no longer and at 6:30 A.M. he rose, showered, and put on a clean shirt and a fresh suit.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 06:28 */
    {"Thursday ", "6:28 A.M.", " The morning air was sharp and she wished she’d grabbed one of Adriana’s black knit shawls before going out. Could she pass for one of those stoop", "Project Daedalus", "Thomas Hoover"},
    /* 06:29 */
    {"For the next fifteen minutes he lugged the cases of wine and beer up the stairs, constantly stopping to check his watch, and at ", "6:29", " he opened the back door to find the German corporal jumping up and down and slapping his sides in an effort to keep warm.", "The Sins of the Father", "Jeffrey Archer"},
    /* 06:30 */
    {"Tony gets up at ", "six-thirty", ", as she always does. West sleeps on, groaning a little. Probably in his dreams he’s shouting; sounds in dreams are always louder.", "The Robber Bride", "Margaret Atwood"},
    /* 06:31 */
    {"", "6:31 A.M.", " “Alpha Leader, this is SEAL One. I think we’ve spotted some hostiles.”", "Project Cyclops", "Thomas Hoover"},
    /* 06:32 */
    {"", "6:32 A.M.", " Mark had awoken, but he wasn’t awake. His head was swimming with incoherent thoughts. The first vision to flash across his mind was Elizabeth; he", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 06:33 */
    {"Woke ", "6.33 a.m.", " Last session with Anderson. He made it plain he’s seen enough of me, and from now on I’m better alone. To sleep 8:00? (These count-downs terrify me.)", "The Voices of Time", "J.G. Ballard"},
    /* 06:34 */
    {"", "6:34 A.M.", " The leader of the SEALs, Lieutenant Devon Robbins, spoke into his thin microphone. “Can you see them? We could use an IR scope.” The SEALs had sp", "Project Cyclops", "Thomas Hoover"},
    /* 06:35 */
    {"My watch lay on the dressing-table close by; glancing at it, I saw that the time was ", "twenty-five minutes to seven", ". I had been told that the family breakfasted at nine, so I had nearly two-and-a-half hours of leisure. Of course, I would go out, and enjoy the fresh", "Ravensdene Court", "J.S. Fletcher"},
    /* 06:36 */
    {"Kaldren pursues me like luminescent shadow. He has chalked up on the gateway ‘96,688,365,498,702’. Should confuse the mail man. Woke 9:05. To sleep ", "6:36", ".", "The Voices of Time", "J.G. Ballard"},
    /* 06:37 */
    {"", "06:37 GMT", " Jackie didn’t need a wake-up call that morning. She was already on her way to Waterloo station by the time William was speeding down the M4.", "Nothing Ventured", "Jeffrey Archer"},
    /* 06:38 */
    {"The clock on the dashboard said it was ", "6.38 am", ". He left the keys in the car, and walked toward the tree.", "American Gods", "Neil Gaiman"},
    /* 06:39 */
    {"He fired another torpedo at ", "0639", " hours from a distance of 500 metres. Again it missed its intended target, but exploded seven minutes later. The torpedos would only detonate on conta", "Goldfinder", "Keith Jessop and Neil Hanson"},
    /* 06:40 */
    {"At eleven o’clock the phone rang, and still the figure did not respond, any more than it has responded when the phone had rung at twenty-five to seven", "twenty to seven", "", "The Long Dark Tea-Time of the Soul", "Douglas Adams"},
    /* 06:41 */
    {"A car drove past at a crawl, its driver eyeing her curiously through the slow-moving windscreen wipers, and she pretended to rummage for something in ", "nineteen minutes to seven", ".", "The Horse Dancer", "Jojo Moyes"},
    /* 06:42 */
    {"It was ", "06:42", " and he had just finished his solo morning workout: three circuits of Ring 7 - the second-longest ring in the hab-disk - followed by a half hour pushi", "Marine Cadet", "Tim C. Taylor"},
    /* 06:43 */
    {"Perhaps the insistent metallic sound was just part of his dream. He reluctantly turned over and blinked at the little phosphorescent green hands on th", "6:43 a.m.", "", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 06:44 */
    {"Simon is happy to travel scum class when he’s on his own and even sometimes deliberately aims for the 6.25. But today the .25 is delayed to ", "6.44", ".", "The Deaths", "Mark Lawson"},
    /* 06:45 */
    {"As the clock pointed to a ", "quarter to seven", ", the dog woke and shook himself. After waiting in vain for the footman, who was accustomed to let him out, the animal wandered restlessly from one cl", "No Name", "Wilkie Collins"},
    /* 06:46 */
    {"He bundled the papers on his desk into his briefcase and ran for the elevator. First piece of luck, it was on the top floor. Downstairs: ", "6:46", ".", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 06:47 */
    {"The time was ", "6:47", ". Jeremy glanced at the alarm clocks to make sure they were right, then pulled his dressing gown around him and hurried downstairs.", "Thief of Time", "Terry Pratchett"},
    /* 06:48 */
    {"Car starts first time. Reliable Mercedes. Moves on the road: ", "6:48", ". Must stay below speed limit. Never embarrass the Bureau.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 06:49 */
    {"Night ends, ", "6:49", ". Meet in the coffee shop at 7:30; press conference at 10:00.", "Fear and Loathing: On the Campaign Trail '72", "Hunter S. Thompson"},
    /* 06:50 */
    {"That night I lay in my jangling single bed across from Sammy’s and I watched him sleep, and then I stared at the ceiling. I got up and took a blanket ", "six fifty", ", and I winced my way upstairs and lay down in my bed, to be there when Sammy woke up again.", "The Body Lies", "Jo Baker"},
    /* 06:51 */
    {"Moon Hartnell opened her eyes and reached for her phone. The screen said ", "6.51 a.m.", " on 14 February, Valentine’s Day. Most mornings, she would stay in bed until her alarm went off. Usually for a while after that, too - as long as it t", "Kill Your Brother", "Jack Heath"},
    /* 06:52 */
    {"Sasha and Charlie caught the ", "6:52", " from Victoria to Merrifield the following morning, and arrived at the local Labour Party headquarters just before 8 a.m.", "Heads You Win", "Jeffrey Archer"},
    /* 06:53 */
    {"So that was the key to asking my questions, to wait exactly 77 minutes before ", "seven minutes to seven", " and I would then get my answer.", "The Quarter Moon", "Stephanie Hudson"},
    /* 06:54 */
    {"And to see if maybe - just maybe - she might have answered him, even though it was now ", "six minutes before seven in the morning", ".", "Her Billionaires", "Julia Kent"},
    /* 06:55 */
    {"It was ", "five minutes to seven", " the next morning. Sergeant Masterson and Detective Constable Greeson were in the kitchen at Nightingale House with Miss Collins and Mr. Muncie. It se", "Shroud for a Nightingale", "P.D. James"},
    /* 06:56 */
    {"“Well, I’ve only to say I’m sorry to cause all this fuss, y’know - and, well, yes, I would like a smoke,” replied the condemned man, and added hastily", "four minutes to seven", ",” said Major Ranald, “and tobacco and matches are not supposed to be found in a government jail.”", "Driftwood Spars", "Percival Christopher Wren"},
    /* 06:57 */
    {"Down ramp, park, show FBI pass to garage guard, run for elevator: ", "6:57", ";", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 06:58 */
    {"They waited. At exactly ", "two minutes to seven", ", a white car came into view and pulled into the employee’s parking lot behind the building.", "Small Sacrifices", "Ann Rule"},
    /* 06:59 */
    {"She barely glances up; knock on door of Director’s office; no reply; go in as instructed. No Director: ", "6:59", "; sink into easy chair. Director going to be late; smile of satisfaction.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 07:00 */
    {"Moist groaned. It was the crack of ", "seven", " and he was allergic to the concept of two seven o’clocks in one day.", "Raising Steam", "Terry Pratchett"},
    /* 07:01 */
    {"I took the first tentative step towards finding out at ", "one minute past seven", " the next morning, in Fort Bird’s mortuary.", "The Enemy", "Lee Child"},
    /* 07:02 */
    {"", "07:02", ":18 One and a half hours. “Case,” she said, “I wanna favour.”", "Neuromancer", "William Gibson"},
    /* 07:03 */
    {"", "7:03 a.m.", " Return to bed in sulk over weight. Head-state bad. Sleeping or getting up equally out of question. Think about Daniel.", "Bridget Jones's Diary", "Helen Fielding"},
    /* 07:04 */
    {"", "7:04 A.M.", " Stone felt his consciousness returning as the blast of an engine cut through his sedative‑induced reverie. Where was he? There were vibrations al", "Syndrome", "Thomas Hoover"},
    /* 07:05 */
    {"He really couldn’t believe that the old woman who’d phoned him last night would show up this morning, as she’d said she would. He decided he’d wait un", "five minutes after seven o’clock", ", and then he’d call in, take the day off, and make every effort in the book to locate someone reliable.", "Where I'm Calling From", "Raymond Carver"},
    /* 07:06 */
    {"Percy subscribed to that old axiom about how you should get right back on the horse that had thrown you, because here he came through the door at ", "six minutes past seven", ", resplendent in his blue uniform with his sidearm on one hip and his hickory stick in its ridiculous custom-made holster on the other.", "The Green Mile", "Stephen King"},
    /* 07:07 */
    {"Qantas Flight 102 touched down at Melbourne Airport at ", "seven minutes past seven", ". Charlie was the first off the aircraft, running as fast as he could, but having to lug Cathy’s picture under one arm slowed him down and made it pos", "As the Crow Flies", "Jeffrey Archer"},
    /* 07:08 */
    {"", "7:08 A.M.", " “Team Two CQ,” came Hans’ voice on the walkie-talkie. He and Marcel were in the overhead ventilation duct above Command, which had been depicted ", "Project Cyclops", "Thomas Hoover"},
    /* 07:09 */
    {"We wake up and the air is shiverier. Watch says ", "07:09", ", he has a battery, that’s his own little power hidden inside.", "Room", "Emma Donoghue"},
    /* 07:10 */
    {"“Get me the head of the Secret Service at the White House.” “Yes, sir.”  The Director glanced at his watch: ", "7:10", ". Andrews was due at 8:15. The phone rang.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 07:11 */
    {"“Anyway, every morning at ", "eleven minutes past seven", " he’d slam the door and rev the engine like he was starting a grand prix, ruining my beauty sleep, especially if I’d just come off nights.”", "Limestone Cowboy", "Stuart Pawson"},
    /* 07:12 */
    {"At ", "twelve minutes past seven", ", in the kitchen, Kimberly was becoming anxious. She had been told by Sister Holland that Miss Gradwyn had asked for her early-morning tea tray to be ", "The Private Patient", "P.D. James"},
    /* 07:13 */
    {"It was all the more surprising and indeed alarming a little later, said Austerlitz, when I looked out of the corridor window of my carriage just befor", "seven-thirteen", ", to find it dawning upon me with perfect certainty that I had seen the pattern of glass and steel roof above the platforms before.", "Austerlitz", "WG Sebald"},
    /* 07:14 */
    {"", "07:14", " GMT William spotted him the moment he entered the terminal. A dark blue double-breasted blazer, white shirt, and striped tie. The commander proba", "Nothing Ventured", "Jeffrey Archer"},
    /* 07:15 */
    {"The raft drifted steadily north. “There must be a current.” The current was carrying them north, toward the hotel. He looked at his watch and was asto", "fifteen minutes past seven", ". Only fifteen minutes had passed since he had last looked at his watch. It seemed like two hours.", "Jurassic Park", "Michael Crichton"},
    /* 07:16 */
    {"The Zombie SmartGuide works much harder to construct these fictional, time-travel tooth-brushing scenarios than it ever did on normal tooth-brushing s", "07.16", " to 07.17 quite frequently.", "The Seed Collectors", "Scarlett Thomas"},
    /* 07:17 */
    {"As of ", "7.17 am", " local time on 30 June 1908, Padzhitnoff had been working for nearly a year as a contract employee of the Okhrana, receiving five hundred rubles a mon", "Against the Day", "Thomas Pynchon"},
    /* 07:18 */
    {"", "7:18 A.M.", " “Ulysses to Sirene. Do you read me?” When his radio crackled, Armont was in the medical facility of the Bates Motel, watching as a plasma IV ", "Project Cyclops", "Thomas Hoover"},
    /* 07:19 */
    {"I opened the sunroof and turned up the CD player volume to combat fatigue, and at ", "7.19 am", " on Saturday, with the caffeine still running all around my brain, Jackson Browne and I pulled into Moree.", "The Rosie Project", "Graeme Simsion"},
    /* 07:20 */
    {"The two policemen arrived at the Hotel Monarche at ", "twenty past seven", " that Thursday morning. They were tired, discontent, and hungry. Since midnight they had visited forty-three hotels on the west side of the city, on e", "A Matter of Honor", "Jeffrey Archer"},
    /* 07:21 */
    {"Why it felt important to know the time she didn’t know, other than to try and root herself in the midst of this chaos. ", "7.21 a.m.", " So many people would have been eating breakfast, getting ready for work or the Passover holiday.", "The Little Wartime Library", "KateThompson"},
    /* 07:22 */
    {"", "7:22 A.M.", " “Do you know how to handle this?” Vance handed Cally the MP5 he was carrying. He had brought it", "Project Cyclops", "Thomas Hoover"},
    /* 07:23 */
    {"", "7:23 A.M.", "   The transmit seemed to be working, and he was getting out everything he knew—the location of the Hind, the fake nationality, the attack on the ", "Project Cyclops", "Thomas Hoover"},
    /* 07:24 */
    {"All three morning shows had offered him their highest rated spot, at ", "7:24 a.m.", " Six minutes didn’t sound like a long time, but in television terms, only ex-presidents and Oscar winners could take it for granted.", "Cometh the Hour", "Jeffrey Archer"},
    /* 07:25 */
    {"After taking several phone calls during breakfast, she still hadn’t had a chance to consider the arguments for and against Lord Samuels’s proposal bef", "7:25 a.m.", "", "This Was a Man", "Jeffrey Archer"},
    /* 07:26 */
    {"Chuck was on deck at ", "twenty-six minutes past seven", " when marines in helmets and backpacks began to swarm down the rope nets hanging over the sides of the ship and jump into the high-sided landing craft", "Winter of the World", "Ken Follett"},
    /* 07:27 */
    {"The pilot welcomed them aboard and warned them there might be a slight delay. Dexter checked his watch: ", "7:27", ". He began drumming his fingers on the armrest that divided him from Scott.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 07:28 */
    {"“As you know, we’re on twenty-four hour call and I got here at ", "seven twenty-eight", ". We decided to start the investigation at once. The undertakers will collect the body as soon as you’ve finished.”", "The Murder Room", "P.D. James"},
    /* 07:29 */
    {"Lamont was waiting for her on platform 11, and they boarded the ", "7:29", " to Guildford, second class. On arrival they were met by Superintendent Wall, the only man from the Surrey Constabulary who’d been fully briefed on wh", "Nothing Ventured", "Jeffrey Archer"},
    /* 07:30 */
    {"About ", "half-past seven", " I woke, and opened my window on a fine sunshiny day. The clock had struck eight, and I was just going out to chain up the dogs again, when I heard a ", "The Moonstone", "Wilkie Collins"},
    /* 07:31 */
    {"I told him he’d sold me on that and we folded the maps and put them back into their waterproof pouches. This was at ", "07:31", " and Ferris got up and stretched his legs and asked for flying instructions.", "The Sinkiang Executive", "Adam Hall"},
    /* 07:32 */
    {"At ", "7:32", ", he suffered a fatal stroke.", "IT", "Stephen King"},
    /* 07:33 */
    {"He was taken from me, by the inscrutable decree of the Almighty, on the fifth of this month at ", "thirty-three minutes past seven", " in the morning, and died in peace of an influential attack of the chest - he had been asthmatic of late years, though otherwise in good health, prais", "The Sin of Joost Avelingh: A Dutch Story", "Maarten Maartens"},
    /* 07:34 */
    {"", "7:34", ". Monday morning, Blackeberg. The burglar alarm at the ICA grocery store on Arvid Morne’s way is set off.", "Let the Right One In", "John Ajvide Lindqvist"},
    /* 07:35 */
    {"Florentyna Kane did not wake until ", "7:35", ". She rolled over, trying to recall the dream she had just had, but none of it would come back to her, so she let her mind wander.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 07:36 */
    {"", "7:36", ", sunrise. The hospital blinds were much better, darker than her own.", "Let the Right One In", "John Ajvide Lindqvist"},
    /* 07:37 */
    {"My telephone rang at ", "twenty-three minutes to eight", ", just as I put a cup of coffee down on the breakfast table.", "Satellite People", "Has Olav Lahlum"},
    /* 07:38 */
    {"", "7:38 A.M.", " “I copy,” Nichols said into his mike. “When did the chopper lift off?”", "Project Cyclops", "Thomas Hoover"},
    /* 07:39 */
    {"At ", "7:39", " the aircraft taxied onto the runway to prepare for takeoff. When it stopped, Dexter asked the flight attendant what was holding them up.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 07:40 */
    {"", "7.40 a.m.", " Have breakfast.", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 07:41 */
    {"He rushed downstairs. The hall was empty; ", "nineteen minutes to eight", "! The train left at eight o’clock. Had he time to saddle Bolero?", "The Dark Flower", "John Galsworthy"},
    /* 07:42 */
    {"So he really had no choice but to pay an occasional visit to the living room instead, where the hands on the grandfather clock now indicated, rather u", "7:42", ".", "The Lincoln Highway", "Amor Towles"},
    /* 07:43 */
    {"It was ", "seventeen minutes to eight", ". It seemed to me that should give me plenty of leeway, but I hadn’t been there five minutes before I started to worry that I’d missed him.", "The Burglar Who Thought He Was Bogart", "Lawrence Block"},
    /* 07:44 */
    {"‘If you’re referring to Sergeant Jennings, sir, when I arrived this morning at ", "sixteen minutes to eight", ", he was unshaven and incorrectly dressed, despite still being on duty. I didn’t bawl him out. But I did leave him in no doubt how I felt about his at", "Next in Line", "Jeffrey Archer"},
    /* 07:45 */
    {"As for Koch, he spent half an hour at the silversmith’s below, before he went up to the old woman and he left him at exactly a ", "quarter to eight", ". Now just consider…”", "Crime and Punishment", "Fyodor Dostoyevsky"},
    /* 07:46 */
    {"He awoke with a start. The clock on his bedside table said ", "7.46 a.m.", " He cursed, jumped out of bed and dressed. He stuffed his toothbrush and toothpaste in his jacket pocket, and parked outside the station just before 8", "The Dogs of Riga", "Henning Mankell"},
    /* 07:47 */
    {"He looked across at his son. ‘You been booking in all those names, the way I taught you?’ ‘Sure have, Dad. Mr Parnell, ", "7.47", "; Mr Parker, 8.09; Mr Tudor-Jones, 8.11; Mr Alexander, 8.23.’", "The Grass is Always Greener", "Jeffrey Archer"},
    /* 07:48 */
    {"", "7:48 A.M.", " Vance stared up the mountain, puzzled. The silence baffled him, and then he realized why. He was not hearing the usual high-tension hum of transf", "Project Cyclops", "Thomas Hoover"},
    /* 07:49 */
    {"“", "Eleven minutes to eight", ".” “You’re always right; there must be a clock in your head.”", "The End of the Beginning", "Ray Bradbury"},
    /* 07:50 */
    {"DI Hogan rang the front doorbell at ", "ten minutes to eight", ". It was opened a few moments later by someone who was clean-shaven, smartly dressed and clearly expecting him.", "Next in Line", "Jeffrey Archer"},
    /* 07:51 */
    {"The plane swung around onto the take-off runway at ", "7:51", ", its jets revving before it moved slowly forward, then gathered speed. The wheels left the ground at 7:53.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 07:52 */
    {"Homicide Detective David Neiser arrived at the house on Twin Peaks Drive at ", "eight minutes to eight", ". Chief Criminal Deputy Joe Doench was already there.", "In the Still of the Night", "Ann Rule"},
    /* 07:53 */
    {"The plane swung around onto the take-off runway at 7:51, its jets revving before it moved slowly forward, then gathered speed. The wheels left the gro", "7:53", ".", "Honor Among Thieves", "Jeffrey Archer"},
    /* 07:54 */
    {"When I awoke on the arrival of the others, it was ", "six minutes to eight in the morning", " of the same day, today. Not two hours had passed from my rising, and time was back to normal. But the things that happened in that time could never b", "The Six Fingers of Time", "R.A. Lafferty"},
    /* 07:55 */
    {"“Maybe now isn’t the best time for you to see her, Mr. Dresden.” I glanced up at the clock on the wall. It was ", "five minutes before eight", ". “She wanted me early.” I stepped to one side to go around him.", "Fool Moon", "Jim Butcher"},
    /* 07:56 */
    {"Sebastian was putting on his jacket and heading for the door when the phone rang for a third time. He looked at his watch, ", "7:56", ", and thought about ignoring it, but turned back, grabbed the phone, and said, “I haven’t got time, Mother.”", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 07:57 */
    {"Emma read the detailed submissions from both presidents during her journey across London, but hadn’t come down in favor of either side by the time her", "7:57", ".", "This Was a Man", "Jeffrey Archer"},
    /* 07:58 */
    {"He had to catch the conspirators alive, get them to testify against the Senator. The Director checked his watch with the clock on the Old Post Office ", "7:58", ".", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 07:59 */
    {"At ", "one minute to eight", " he set off at a brisk pace down the path that would take them to the base of the mountain.", "Paths of Glory", "Jeffrey Archer"},
    /* 08:00 */
    {"Philip Lombard had the habit of waking at daybreak. He did so on this particular morning. He raised himself on an elbow and listened. The wind had som", "eight o’clock", " the wind was blowing more strongly, but Lombard did not hear it. He was asleep again.", "And Then There Were None", "Agatha Christie"},
    /* 08:01 */
    {"", "Eight-one", ", tick-tock, eight-one o’clock, off to school, off to work, run, run, eight-one!", "There Will Come Soft Rains", "Ray Bradbury"},
    /* 08:02 */
    {"", "Eight oh two", " eh em, Death of Corporal Littlebottombottom … Eight oh three eh em … Death of Sergeant Detritus … Eight oh threethreethree eh em and seven seconds se", "Jingo", "Terry Pratchett"},
    /* 08:03 */
    {"When he had finished the last mouthful, Scott checked his watch: ", "three minutes past eight", "—just enough time for coffee before grabbing a taxi to the airport.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 08:04 */
    {"", "8:04 A.M.", " The phone was ringing, but Mark was still in a deep sleep. It continued to ring.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 08:05 */
    {"", "8.05 a.m.", " Pack school bag", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 08:06 */
    {"“I had a restless night with some fever and was a little late starting out. It was ", "six minutes past eight", " when I arrived at the lighthouse. I was unable to gain entry. The door was locked.”", "The Lighthouse", "P.D. James"},
    /* 08:07 */
    {"It was ", "seven minutes past eight", " when Lara saw Betty Jeffries hurrying towards the school with her children in tow.", "Dreams Beneath a Red Sun", "Elizabeth Haran"},
    /* 08:08 */
    {"Every clerk had his particular schedule of hours, which coincided with a single pair of tram runs coming from the city: A had to come in at 8, B at 8:", "8:08", " and so on, and the same for quitting times, in such a manner that never would two colleagues have the opportunity to travel in the same tramcar.", "The Periodic Table", "Primo Levi"},
    /* 08:09 */
    {"He looked across at his son. ‘You been booking in all those names, the way I taught you?’ ‘Sure have, Dad. Mr Parnell, 7.47; Mr Parker, ", "8.09", "; Mr Tudor-Jones, 8.11; Mr Alexander, 8.23.’", "The Grass is Always Greener", "Jeffrey Archer"},
    /* 08:10 */
    {"She said, “Hey sleepy head, time to get up. A Navy SEAL made breakfast, and I don’t think you’re supposed to be late.” “Aye, aye. What time is it?", "8:10", ".”", "Lionhearts", "Ray Keating"},
    /* 08:11 */
    {"He looked across at his son. ‘You been booking in all those names, the way I taught you?’ ‘Sure have, Dad. Mr Parnell, 7.47; Mr Parker, 8.09; Mr T", "8.11", "; Mr Alexander, 8.23.’", "The Grass is Always Greener", "Jeffrey Archer"},
    /* 08:12 */
    {"At ", "8:12 a.m.", ", just before the moment of pff, all the business of the cellars was being transacted - garbage transferred from small cans into large ones; early wid", "In Time Which Made a Monkey of Us All", "Grace Paley"},
    /* 08:13 */
    {"At ", "8:13 a.m.", " the alarm clock in the laboratory gave the ringing word. Eddie touched a button in the substructure of an ordinary glass coffeepot, from whose spout ", "In Time Which Made a Monkey of Us All", "Grace Paley"},
    /* 08:14 */
    {"At ", "fourteen minutes past eight", ", a man came in, wearing a sheepskin coat. He was sucking on a hand-rolled cigarette. The man stuck out his hand, cheerfully. “You’ll be Mister Moon,”", "The Monarch of the Glen", "Neil Gaiman"},
    /* 08:15 */
    {"“Get me the head of the Secret Service at the White House.” “Yes, sir.”  The Director glanced at his watch: 7:10. Andrews was due at ", "8:15", ". The phone rang.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 08:16 */
    {"I walk through the fruit trees toward a huge, square, brown patch of earth with vegetation growing in serried rows. These must be the vegetables. I pr", "eight sixteen", ". Oh God.", "The Undomestic Goddess", "Sophie Kinsella"},
    /* 08:17 */
    {"“Then let’s get going,” said T. Hamilton McKenzie. He checked his watch. It was ", "8:17", ". With a bit of luck he might still make the meeting on time.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 08:18 */
    {"Say they left at seventeen or ", "eighteen minutes past eight", ". In that case they must have followed Joanne Garland and might well be driving faster than she.", "Kissing the Gunner's Daughter", "Ruth Rendell"},
    /* 08:19 */
    {"At ", "8:19", " she received a second phone call to let her know the plane had taken off from Amman with the “cargo” on board.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 08:20 */
    {"He had watched the early-morning commuters flooding in on every train. By ", "twenty past eight", " Adam judged they were at their peak. He checked that the icon was in place and left his hideout to join the flood as they headed to work.", "A Matter of Honor", "Jeffrey Archer"},
    /* 08:21 */
    {"It was ", "08:21", " when time stood still.", "The Book of Hours", "Anonymous"},
    /* 08:22 */
    {"Daisy Flory made her 999 call at ", "twenty-two minutes past eight", ", within a few minutes of their leaving.", "Kissing the Gunner's Daughter", "Ruth Rendell"},
    /* 08:23 */
    {"He looked across at his son. ‘You been booking in all those names, the way I taught you?’ ‘Sure have, Dad. Mr Parnell, 7.47; Mr Parker, 8.09; Mr T", "8.23", ".’", "The Grass is Always Greener", "Jeffrey Archer"},
    /* 08:24 */
    {"At 8:23 there seemed every chance of a lasting alliance starting between Florin and Guilder. At ", "8:24", " the two nations were very close to war.", "The Princess Bride", "William Goldman"},
    /* 08:25 */
    {"The twenty-five minutes from eight until ", "eight twenty-five", " was the only time in which all the female suspects had been together, eating under the eye of Miss Collins and full in each other’s gaze.", "Shroud for a Nightingale", "P.D. James"},
    /* 08:26 */
    {"He turned around and asked the youth, “What’s the time?” The young man looked proudly at his new acquisition, which he hadn’t taken his eyes off for o", "Twenty-six minutes after eight", " and twenty seconds.”", "Honor Among Thieves", "Jeffrey Archer"},
    /* 08:27 */
    {"On arriving at platform one at Sevenoaks station, he would purchase a copy of the Daily Express before boarding the ", "8:27", " to Cannon Street.", "Broken Routine", "Jeffrey Archer"},
    /* 08:28 */
    {"And at ", "8.28", " on the following morning, with a novel chilliness about the upper lip, and a vast excess of strength and spirits, I was sitting in a third-class carr", "The Riddle of the Sands", "Erskine Childers"},
    /* 08:29 */
    {"“If you get past eleven o’clock, young man, I think you have a good chance for a long and healthy life, but we still don’t know if it’s Dexter or Harr", "8:29", "—ninety-seven minutes left.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 08:30 */
    {"Gard stood bent over the cut in the earth for some time, shining the big light into the black depths. Here it was, only ", "eight-thirty in the morning", ", and already he wanted a drink.", "The Tommyknockers", "Stephen King"},
    /* 08:31 */
    {"At ", "8:31 a.m.", ", MST, a woman on TWA’s Flight 196 burst into tears and began to bugle her own opinion, which was perhaps not unshared among some other passengers (or", "The Shining", "Stephen King"},
    /* 08:32 */
    {"He woke again with a start when the hardback of The Last Chronicle of Barset thudded to the ground. Fumbling for his watch, he saw with dismay that it", "eight thirty-two", ", a late start to the day.", "The Lighthouse", "P.D. James"},
    /* 08:33 */
    {"He began his descent at ", "8:33", ", and was at the gate on schedule for the first time in months. When he had turned the engine off, three men immediately blocked the gangway and remai", "Honor Among Thieves", "Jeffrey Archer"},
    /* 08:34 */
    {"At ", "08:34 hours", " precisely General Conrad Pyne’s black official Rover 800 stopped outside the ugly wrought iron barrier that guarded the entrance into Downing Street.", "Doomsday Ultimatum", "James Follett"},
    /* 08:35 */
    {"Delivery had been by messenger service and the office stamp showed ", "8.35 a.m.", " as the time out. I opened the envelope and drew out the shiny 4¼ by 3¼ photo that was all there was inside.", "The Bug Sleep", "Raymond Chandler"},
    /* 08:36 */
    {"The first maroon had been fired at ", "08.36", " and the second a few moments later. The puffs of green smoke from the maroons were still hanging in the sky above when Pete arrived, breathless but s", "Lifeboat!", "Margaret Dickinson"},
    /* 08:37 */
    {"Pierce got to his feet and took his watch from his waistcoat, an incongruously clean gold object at the end of a soot-black chain. He snapped it open:", "8:37", ".", "The Great Train Robbery", "Michael Crichton"},
    /* 08:38 */
    {"“Vasquez’s car was stopped at Carfraemill - at ", "08:38 hours", ",” he pointed out.  “Aye -annd-?” “Heading north, mon!” he snapped", "A Deviant Breed", "Stephen Coill"},
    /* 08:39 */
    {"", "8:39 A.M.", " “It’s a go in five,” Caroline Shaeffer announced in a stage whisper, leaning over his shoulder. A blond Ohio debutante, she was press secretary—a", "Project Cyclops", "Thomas Hoover"},
    /* 08:40 */
    {"He left the Sherry-Netherland just after ", "8:40", ", and by the time he reached Lexington, he was just about ready to face the headmaster’s wrath.", "Cometh the Hour", "Jeffrey Archer"},
    /* 08:41 */
    {"It’s ", "08:41", " and I’m in Bed practicing. Ma’s filled a plastic bag with really hot water and tied it tight so none spills out, she puts it in another bag and ties ", "Room", "Emma Donoghue"},
    /* 08:42 */
    {"“Yeah, I was just thinking . . .” Shan stole a glance at the pendulum wall clock. ", "Eight forty-two", ". Eighteen minutes before he’d be escorted back. “I’m worried I left the drip hose on. If Ranger Roy gets here early, tell him I’ll be back in a few.”", "The Edge of Lost", "Kristina McMorris"},
    /* 08:43 */
    {"“Either way, he mustn’t be allowed to return to the White House.” The line went dead. Cavalli knew that his father was right on both counts. Cavalli c", "8:43", ".", "Honor Among Thieves", "Jeffrey Archer"},
    /* 08:44 */
    {"Several soldiers - some with their uniforms unbuttoned - were looking over a motorcycle, arguing about it. The sergeant looked at his watch; it was ", "eight forty-four", ". They had to wait until nine. Hladik, feeling more insignificant than ill-fortuned, sat down on a pile of firewood.", "The Secret Miracle", "Jorge Luis Borges"},
    /* 08:45 */
    {"DAVID ARRIVED AT the office at 9 A.M. on Monday to find that the front door was locked. He could not understand it. The secretaries were supposed to b", "8:45", ".", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 08:46 */
    {"Petrov undoubtedly had the remote, so there was no question now that the asshole had reset the time ", "08:46", " to. . . now.", "Radiant Angel", "Nelson DeMille"},
    /* 08:47 */
    {"", "8:47 a.m.", " Just had fag. But no-smoking day does not start officially till have got dressed.", "Bridget Jones's Diary", "Helen Fielding"},
    /* 08:48 */
    {"Surely if she walked down Swane Street and down Leeds Road, she could go into the old door, up the old steps and slip into her old chair, gather up he", "twelve minutes to nine", ".", "Courage", "Malachi Whitaker"},
    /* 08:49 */
    {"At ", "8:49", " there was a loud rap on the door, and Sir Hamish muttered an inaudible reproach as David Heath went to open it. He found his contact standing there.", "A Matter of Principle", "Jeffrey Archer"},
    /* 08:50 */
    {"At ", "ten minutes to nine", " the mail van stopped outside Sprogg’s Cottage on the outskirts of Chevisham to deliver a single letter.", "Death of an Expert Witness", "P.D. James"},
    /* 08:51 */
    {"", "8.51 a.m.", " Arrive at school", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 08:52 */
    {"Message one. Tuesday, ", "8.52 am", ". Is anybody there? Hello?", "Extremely Loud and Incredibly Close", "Jonathan Safran Foer"},
    /* 08:53 */
    {"Ross looked out of the window to see Diego Martinez running flat out along the track toward the station. He checked his watch: ", "8:53 a.m.", "", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 08:54 */
    {"He had to fork out almost a pound on a taxi to make sure he arrived at the police station at ", "8:54 a.m.", " A young constable took him straight through to Detective Sergeant Warwick’s office, and not an interview room.", "Heads You Win", "Jeffrey Archer"},
    /* 08:55 */
    {"But it was ", "8.55", " before the telephone rang and he heard the expected voice. Caroline sounded perfectly calm; only the words were urgent.   “I have to see you. Now", "Devices and Desires", "P.D. James"},
    /* 08:56 */
    {"I filled her in on the weekend’s events, and she paled when I told her about the gunshot. “Thank the Lord you weren’t hurt.” We discussed the inci", "Four minutes before nine", ".", "No Cats Allowed", "Miranda James"},
    /* 08:57 */
    {"It was no surprise that Charles Applegate rang our doorbell at ", "three minutes to nine", ". He had sounded like the model of dependability on the phone.", "Death of an Art Collector", "Roberts Goldsborough"},
    /* 08:58 */
    {"It was ", "two minutes of nine", " now - two minutes before the bombs were set to explode - and three or four people were gathered in front of the bank waiting for it to open.", "The Getaway", "Jim Thompson"},
    /* 08:59 */
    {"", "One minute to nine", ". He took his seat at the head of the table and said, “Good morning, gentlemen. I will ask the company secretary to read the minutes of the last meeti", "This Was a Man", "Jeffrey Archer"},
    /* 09:00 */
    {"No trace of Inge was found that day or night. For some the search went on all night long. Then, about ", "nine", " the next morning, the bells in the belfry of Zion Church began to ring wildly.", "Bright Valley of Love", "Edna Hong"},
    /* 09:01 */
    {"“Good. I might just call you at ", "one minute past nine", " that morning, and I may be able to repay several of your favors.”", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 09:02 */
    {"It was ", "two minutes past nine", ". Hanley nodded to the chief housing officer. “Proceed,” he said. The council officer approached the door of the house and knocked loudly.", "No Comebacks", "Frederick Forsyth"},
    /* 09:03 */
    {"", "9:03 am", " lay in bed, staring at ceiling.", "A Fraction of the Whole", "Steve Toltz"},
    /* 09:04 */
    {"", "9:04 am", " lay in bed, staring at ceiling.", "A Fraction of the Whole", "Steve Toltz"},
    /* 09:05 */
    {"Hadn’t Father Presteign said that the post came at nine or shortly after? “Shortly after” could mean anything. They could be waiting for half an hour.", "Five past nine", ". Seven minutes past. And then it came.", "A Certain Justice", "P.D. James"},
    /* 09:06 */
    {"“It must be done, Madeleine; I must manage to speak to him before ten o’clock to-morrow morning, for my bride is coming.” “The Parisienne? She com", "six minutes past nine", " to-morrow.”", "The Ink-Stain", "René Bazin"},
    /* 09:07 */
    {"During the journey Septimus would read his newspaper and smoke two cigarettes, arriving at Cannon Street at ", "9:07", ".", "Broken Routine", "Jeffrey Archer"},
    /* 09:08 */
    {"“What time was it?” asked Edmund.   “", "Between nine and ten of the clock", ",” said Trumpkin.   “Just when we were at the railway station!” said all the children, and looked at one another with shining eyes.", "Prince Caspian", "C.S. Lewis"},
    /* 09:09 */
    {"", "9:09 am", " lay in bed, staring at wall.", "A Fraction of the Whole", "Steve Toltz"},
    /* 09:10 */
    {"", "9:10 am", " lay in bed, staring at wall.", "A Fraction of the Whole", "Steve Toltz"},
    /* 09:11 */
    {"These new locks yielded easily to Agar’s attentions. At ", "9:11", " they swung the grating door open and entered the wine cellar proper. They immediately began the search for the key.", "The Great Train Robbery", "Michael Crichton"},
    /* 09:12 */
    {"As the Jefferson Memorial came into sight Dexter checked his watch yet again. It was ", "9:12", ". “Easily enough time,” he remarked. Less than a minute later, they were caught in a traffic jam.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 09:13 */
    {"", "9:13 am", " lay in bed, staring at wall.", "A Fraction of the Whole", "Steve Toltz"},
    /* 09:14 */
    {"When Virginia woke the next morning, she found a large envelope lying on the doormat. She didn’t want to know who’d delivered it, or when. She checked", "9:14 a.m.", "", "This Was a Man", "Jeffrey Archer"},
    /* 09:15 */
    {"It was only ", "9:15", " in the morning but already an early mist had cleared and the sky, almost cloudless, was brightening to an opaque whiteness with glimpses of soft clea", "Original Sin", "P.D. James"},
    /* 09:16 */
    {"Thursday ", "9:16 A.M.", "  Yuri Androv stood at the far end of the flood-lit hangar, staring up at the underbelly of Daedalus I and thinking. This morning’s run-up in the ", "Project Daedalus", "Thomas Hoover"},
    /* 09:17 */
    {"The task was allocated to the Naval tug. Not only was she a more suitable vessel than a destroyer for working close inshore among rocks, she also happ", "09.17 hours", ".", "Atlantic Fury", "Hammond Innes"},
    /* 09:18 */
    {"I’ve been fishin’ this here “hole” for something like forty years, off and on, and I’ve found out that these here sunfish get through breakfast at exa", "eighteen minutes past nine", ".", "Quill's Window", "George Barr McCutcheon"},
    /* 09:19 */
    {"According to this, it is high-water on the full and charge at ", "nineteen minutes past nine in the morning", ": I observed the flood to come from southward, though at Restoration Island, I thought it came from the northward.", "Mutiny on the Bounty", "Captain William Bligh"},
    /* 09:20 */
    {"We breakfasted together in the cottage - grapefruit, toast, and coffee - and then I came out to the surgery to wait for Oliver. He was due to give blo", "nine-twenty", ", I began ringing round to find out what was keeping him.", "The Lighthouse", "P.D. James"},
    /* 09:21 */
    {"It was ", "nine twenty-one", ". With one minute to go, there was no sign of Herbert’s mother.", "This is Life", "Dan Rhodes"},
    /* 09:22 */
    {"No more throwing stones at him, and I’ll see you back here exactly one week from now. She looked at her watch. ‘At ", "nine twenty-two", " next Wednesday.’", "This is Life", "Dan Rhodes"},
    /* 09:23 */
    {"", "9.23", ". What possessed me to buy this comb?", "Ulysses", "James Joyce"},
    /* 09:24 */
    {"", "9.24", ". I’m swelled after that cabbage. A speck of dust on the patent leather of her boot.", "Ulysses", "James Joyce"},
    /* 09:25 */
    {"With that in mind, Emma left the Manor House at ", "9:25", " that morning, and was driven through the gates of Barrington’s shipyard at exactly eight minutes to ten.", "The Sins of the Father", "Jeffrey Archer"},
    /* 09:26 */
    {"This was the sixth equipment failure in a week, the eleventh since Nula’s death. It was enormously significant. She nodded, concealing her reaction.<b", "09.26 hours", " at map point 45, sector 14.”", "New Doctor Who Adventures: Zamper", "Gareth Roberts"},
    /* 09:27 */
    {"“It must be some time since you’ve been shopping in Paris,” she had told him. “That’s just about enough for a pair of jeans and a couple of T-shirts.”", "9:27", " the phone rang.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 09:28 */
    {"The call had been made at ", "9:28", ". This was one more piece of evidence, and an important one. It proved what they had suspected from the first: that the killer was in St. Anselm’s.", "Death in Holy Orders", "P.D. James"},
    /* 09:29 */
    {"It was ", "9:29", " and Raphael, entering the sacristy last, found only Father Sebastian taking off his cloak before robing for the service.", "Death in Holy Orders", "P.D. James"},
    /* 09:30 */
    {"Then with a tremor he broke the seal of the notice and began reading; he was a long while reading, before he understood. It was an ordinary summons fr", "half-past nine", " at the office of the district superintendent.", "Crime and Punishment", "Fyodor Dostoyevsky"},
    /* 09:31 */
    {"His phone rang at ", "9:31", ". Pat grabbed it, and was relieved to hear Mr. Levy’s voice on the other end of the line.", "You'll Never Live to Regret It", "Jeffrey Archer"},
    /* 09:32 */
    {"He said he couldn’t say for certain of course, but that he rather thought he was. Anyhow, if he wasn’t the 11.5 for Kingston, he said he was pretty co", "9.32", " for Virginia Water, or the 10 a.m. express for the Isle of Wight, or somewhere in that direction, and we should all know when we got there.", "Three Men in a Boat", "Jerome K. Jerome"},
    /* 09:33 */
    {"Harry found himself standing outside the embassy at ", "9:33 a.m.", "", "Best Kept Secret", "Jeffrey Archer"},
    /* 09:34 */
    {"In another sense, on the contrary, our trains, in this latitude, gain over the sun more than 900 kilometres an hour, beating that planet hand over han", "thirty-four minutes past nine in the morning", " - that is to say, earlier than he started!", "An Express of the Future", "Jules Verne"},
    /* 09:35 */
    {"He opened the first file and began to go over the seven questions he’d written out so neatly the night before. He glanced up at the clock on the wall.", "9:35 A.M.", "", "A Prisoner of Birth", "Jeffrey Archer"},
    /* 09:36 */
    {"It was ", "9:36", " and the traffic was now flowing smoothly. He walked over to the officer coordinating the shoot for the city’s motion picture and television office.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 09:37 */
    {"The lead car swerved between two police barriers and turned into Constitution Avenue at ", "9:37", ". When Dexter saw the floats lining up for the parade, he gave the order to turn the sirens off.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 09:38 */
    {"", "Twenty-two minutes remained [until ten o’clock]", ". He was just turning in upon the footpath behind the swine shed. It would take ten minutes to get to the church. He had less than fifteen minutes in ", "The Hammer of God", "Bo Giertz"},
    /* 09:39 */
    {"Exactly as the display ticked over to ", "9.39 a.m.", " there was a distant banging on my front door. I hate show-offs.", "Fated", "Benedict Jacka"},
    /* 09:40 */
    {"The Chairman broke the circuit and lit another cigarette: ", "9:40", ".", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 09:41 */
    {"Marya looked at the time display in the lower right corner of the screen; ", "09:41", ", exactly eleven minutes since she entered the fabrication complex", "The Stone Dogs", "S.M. Stirling"},
    /* 09:42 */
    {"As it approached four seconds past ", "eighteen minutes to ten", " it slowed right down, then halted altogether.", "The Space Machine", "Christopher Priest"},
    /* 09:43 */
    {"Harry found himself standing outside the embassy at 9:33 a.m. Once around the block: ", "9:43", ". Once again, even slower: 9:56. Finally, he walked through the gates, across a pebbled courtyard and up a dozen steps, where a large double door was ", "Best Kept Secret", "Jeffrey Archer"},
    /* 09:44 */
    {"Friday ", "9:44 A.M.", " “Guess we’d better start playing hide-and-seek in earnest,” Vance observed. “Stealth, my American friend,” Androv replied. “The hostile radar", "Project Daedalus", "Thomas Hoover"},
    /* 09:45 */
    {"At ", "a quarter to ten", " on the morning of August 15th, Leandro crossed into the town of Troy. His stomach was tight with anticipation and — let’s face it, folks — a tingle o", "The Tommyknockers", "Stephen King"},
    /* 09:46 */
    {"At the hour of ", "9:46 A.M.", ", to be exact, as one should in these matters, I had cast three times above the known lair of this fish. Then I cast a fourth time, more from habit th", "Ma Pettengill", "Harry Leon Wilson"},
    /* 09:47 */
    {"He left the hotel at ", "9:47 A.M.", " at his usual brisk pace “Action stations.”  Stephen and Robin snapped out of their daydreaming.", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 09:48 */
    {"“Right. . . nine forty-seven and ", "nine forty-eight", ". They died at the same time.” “That’s not the same time, Harry.” I waved a hand, impatient.", "Blood Rites", "Jim Butcher"},
    /* 09:49 */
    {"Twenty-four hours later there was a new message on the numbers station. Porter listened to it twice before decoding it. It simply said, Message receiv", "0949 hours", ". GCHQ listening in.", "Deathlist", "Chris Ryan"},
    /* 09:50 */
    {"The colonel and his two colleagues entered the half-filled room at ", "nine-fifty A.M.", " and, as instructed, filed into the seats immediately behind their adversary.", "As the Crow Flies", "Jeffrey Archer"},
    /* 09:51 */
    {"They paused in front of the great concrete blocks that had been built to house the Declaration of Independence, just as a priest might in front of an ", "9:51", ".", "Honor Among Thieves", "Jeffrey Archer"},
    /* 09:52 */
    {"She caught the ", "9:52", " to Victoria. I kept well clear of her on the train and picked her up as she went through the barrier.", "Call for the Dead", "John le Carré"},
    /* 09:53 */
    {"People did not speak to her in such a manner. Her father was a lawyer. It was ", "seven minutes to ten", ".", "Carrie", "Stephen King"},
    /* 09:54 */
    {"Danny walked quickly back past the hotel, checking every intersection until he finally saw the name Argyll Street carved in large letters on a stone s", "9:54", ".", "A Prisoner of Birth", "Jeffrey Archer"},
    /* 09:55 */
    {"Leave your room at ", "five to ten", ", join the orchestra in the lobby, and then make your way to the front door, where you’ll find their coach parked.", "A Matter of Honor", "Jeffrey Archer"},
    /* 09:56 */
    {"Harry found himself standing outside the embassy at 9:33 a.m. Once around the block: 9:43. Once again, even slower: ", "9:56", ". Finally, he walked through the gates, across a pebbled courtyard and up a dozen steps, where a large double door was opened for him by a guard whose", "Best Kept Secret", "Jeffrey Archer"},
    /* 09:57 */
    {"That Thursday morning the board members were all seated in their places round the table by ", "three minutes to ten", ". The meeting began on a quiet note, with apologies for absence, followed by the acceptance of the minutes of the last meeting.", "As the Crow Flies", "Jeffrey Archer"},
    /* 09:58 */
    {"The car parked outside Barrington House at six minutes to ten. By the time she stepped out of the lift on the fifth floor and walked down the corridor", "two minutes to ten", ".", "The Sins of the Father", "Jeffrey Archer"},
    /* 09:59 */
    {"Colonel Scott-Hopkins knocked on the door of number 44 Eaton Square at ", "one minute to ten", ". A few moments later, the front door was opened by a giant of a man who dwarfed the commanding officer of the SAS.", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 10:00 */
    {"At about ", "ten o’clock", " the first tiny snowflakes came loitering down and settled on Jill’s arm. Ten minutes later they were falling quite thickly. In twenty minutes the gro", "The Silver Chair", "C.S. Lewis"},
    /* 10:01 */
    {"“Right, go ahead,” said the Director crisply. “Report to me as soon as they’re ready but leave the final briefing to the last possible moment, and, Ma", "10:01", ". I don’t want there to be a chance of a leak of any sort; it’s our one hope of catching the assassin.”", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 10:02 */
    {"", "10:02", ", her eyes rested for a split second on every person who came in.", "The Sins of the Father", "Jeffrey Archer"},
    /* 10:03 */
    {"She passes the FBI Building at ", "three minutes past [ten]", ", she passes the Peace Monument at the northwest corner of the Capitol grounds at five minutes past.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 10:04 */
    {"On Saturday. November 12. 1955, the Hill Valley Courthouses clock tower was struck by lightning, which poured 1.21 gigawatts of energy into the struct", "10:04", " on the clocks face from that day on.", "Back to the Future: Race Through Time", "Marc Sumerak"},
    /* 10:05 */
    {"She passes the FBI Building at three minutes past [ten], she passes the Peace Monument at the northwest corner of the Capitol grounds at ", "five minutes past", ".", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 10:06 */
    {"“All right, Matt, let’s assume that the point of maximum risk is the Capitol itself, at ", "10:06", ", right on the steps—what then?”", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 10:07 */
    {"“Follow the diversion sign,” he said, without even looking at her. She glanced at the clock on her dashboard. It was ", "10:07", ".", "Honor Among Thieves", "Jeffrey Archer"},
    /* 10:08 */
    {"Chief Superintendent Adam Dalgliesh turned from his inspection of the dead girl’s clothes, his six feet two inches uncomfortably trapped between the f", "eight minutes past ten", ".", "Shroud for a Nightingale", "P.D. James"},
    /* 10:09 */
    {"He followed the squeals down a hallway. A wall clock read 8:09-", "10:09", " Dallas time.", "American Tabloid", "James Ellroy"},
    /* 10:10 */
    {"At ", "ten minutes past ten", " the next morning, William received another call from his now agitated broker. Another million dollars’ worth of Interstate stock had been placed on t", "Kane & Abel", "Jeffrey Archer"},
    /* 10:11 */
    {"“Fine,” said Florentyna Kane and looked at her watch. It was ", "10:11", ". The digits changed—and were replaced by the rate of her heartbeat—72; normal, she thought.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 10:12 */
    {"This disappeared and the watch showed ", "10:12", ". The President rehearsed the opening line of her speech for the last time. She’d gone over the final draft with Edward that morning, and she was sati", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 10:13 */
    {"“By the bye,” said the first, “I was able this morning to telegraph the very words of the order to my cousin at seventeen minutes past ten.” “And ", "thirteen minutes past ten", ".” “Bravo, Mr. Blount!” “Very good, M. Jolivet.”", "Michel Strogoff", "Jules Verne"},
    /* 10:14 */
    {"", "10:14", ", would her next appointment have to be with Mr. Brett Elders?", "The Sins of the Father", "Jeffrey Archer"},
    /* 10:15 */
    {"Domino two had me standing sentinel in Mr. Meek’s room watching through the crack in the door. Due to his advanced state of decay, our loyal boiler ro", "a quarter past ten", " Ernie went to Reception to announce my death to Nurse Noakes.", "Cloud Atlas", "David Mitchell"},
    /* 10:16 */
    {"", "10:16", " At last. Forty minutes of hard work and I have made precisely one bed. I’m way behind. But never mind. Just keep moving. Laundry next.", "The Undomestic Goddess", "Sophie Kinsella"},
    /* 10:17 */
    {"Pacey hummed to himself as he walked slowly toward Abel’s office for their daily ten o’clock meeting. It was ", "seventeen minutes past ten", ".", "Kane & Abel", "Jeffrey Archer"},
    /* 10:18 */
    {"Wednesday ", "10:18 A.M.", " Kenji Nogami sat upright at his wide oak desk, waiting for the phone to ring. How would Michael play it? Admittedly it was smart to keep everythi", "Project Daedalus", "Thomas Hoover"},
    /* 10:19 */
    {"Friday ", "10:19 A.M.", " “Altitude seventy-three thousand feet. Airspeed nine thousand knots.” “Petra, raise helmet.” He was slowly regaining his sight as the G-loads", "Project Daedalus", "Thomas Hoover"},
    /* 10:20 */
    {"They arrived outside Brides of Bombay at ", "twenty minutes past ten", ". This was never going to be an appointment Seb would be late for. Vijay didn’t comment when Seb asked him to park out of sight, but he was surprised ", "Cometh the Hour", "Jeffrey Archer"},
    /* 10:21 */
    {"", "10:21", ", and a voice behind her said, “Good morning, Miss Barrington.”", "The Sins of the Father", "Jeffrey Archer"},
    /* 10:22 */
    {"Seb looked up at the vast black minute hand on the clock that bounced forward every sixty seconds: ", "10:22", ". Was all the work Cedric had put in going to be for nothing?", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 10:23 */
    {"The date was the 14th of May and the clock on his desk said the time was ", "twenty three minutes past ten", ", so he tapped in the numbers 10.23. At least, that’s what he meant to do. In fact he typed in the numbers 10.03", "Ctrl-Z", "Andrew Norriss"},
    /* 10:24 */
    {"Cavalli checked his watch, it was ", "10:24", ", and they’d already been inside the building for seventeen minutes. Although the limousines were waiting, he had no choice but to allow the Conservat", "Honor Among Thieves", "Jeffrey Archer"},
    /* 10:25 */
    {"Dalgliesh reflected that Etienne could hardly have devised a more effective deterrent to visitors and for a moment he wondered whether to walk the hal", "10:25", ". He would arrive precisely on time.", "Original Sin", "P.D. James"},
    /* 10:26 */
    {"", "10:26", " No. Please, no. I can hardly bear to look. It’s a total disaster. Everything in the washing machine has gone pink. Every single thing. What happened?", "The Undomestic Goddess", "Sophie Kinsella"},
    /* 10:27 */
    {"Mr. Harcourt woke up with mysterious suddenness at ", "twenty-seven minutes past 10", ", and, by a curious coincidence, it was at that very instant that the butler came in with two footmen laden with trays of whisky, brandy, syphons, gla", "England, Their England", "A.G. Macdonell"},
    /* 10:28 */
    {"It was ", "10:28", " when time stood still.", "The Book of Hours", "Anonymous"},
    /* 10:29 */
    {"Even when I had to say something, the right words just wouldn’t come out. And every time I hesitated, every time I swallowed back something I was abou", "Ten twenty nine", ",” I replied.", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 10:30 */
    {"", "Ten-thirty", " the Public Relation comes in with a ladies’ club following him. He claps his fat hands at the day-room door.  “Oh, hello, guys; stiff lip, stiff l", "One Flew Over the Cuckoo’s Nest", "Ken Kesey"},
    /* 10:31 */
    {"Inspector Sanderson has told us that he examined the safe at ", "10.31 a.m.", " and found two good-sized drops of blood on the bottom.", "The Red Thumb Mark", "R. Austin Freeman"},
    /* 10:32 */
    {"Date: Sat, 16 May 2009 ", "10:32 AM", " Subject: RE: Meteorite Dear Alex  I’m very well (thank you for asking), and I’m delighted to hear you’re feeling so much better. With reg", "The Universe versus Alex Woods", "Gavin Extence"},
    /* 10:33 */
    {"“The time checks out. December 12, ", "10:33 A.M.", " James says the caller disguised their voice. We found a commercial voice changer at the house, in her bedroom.”", "The Big Law", "Chuck Logan"},
    /* 10:34 */
    {"", "10:34 a.m.", " on 198.088, the lights went out in Labrador, and the backup generators came on, but Labrador’s sunline stayed off.", "Aurora", "Kim Stanley Robinson"},
    /* 10:35 */
    {"It was ", "10:35", " and Brenda Pridmore, at the reception desk at the rear of the main hall of Hoggart’s Laboratory, watched wide-eyed while Inspector Blakelock drew tow", "Death of an Expert Witness", "P.D. James"},
    /* 10:36 */
    {"“Strand post mark and dispatched ", "ten thirty-six", ",” said Holmes reading it over and over. “Mr. Overton was evidently considerably excited when he sent it over and somewhat incoherent in consequence.”", "The Adventure of the Missing Three-Quarter", "Sir Arthur Conan Doyle"},
    /* 10:37 */
    {"“I quite agree with you,” said Mr. Murbles. “It is a most awkward situation. Lady Dormer died at precisely ", "10.37 a.m.", " on November 11th.”", "The Unpleasantness at the Bellona Club", "Dorothy L. Sayers"},
    /* 10:38 */
    {"", "10:38 A.M.", " Winston Bartlett was not finding himself entirely satisfied with the way things were going. As he looked her over, he had a lot on his mind. This", "Syndrome", "Thomas Hoover"},
    /* 10:39 */
    {"However, I can’t allow you to pay for my travel expenses, as we are strangers and nothing may come of our meeting. My flight arrives at ", "10:39 a.m.", "", "Duncan's Bride", "Linda Howard"},
    /* 10:40 */
    {"“", "Ten-forty in the morning", " is hardly an appropriate time to begin imbibing, so I suggest you take it with you. I don’t suppose you’ll be staying long.”", "The Private Patient", "P.D. James"},
    /* 10:41 */
    {"An old man in a condominium apartment facing the sea was looking out his sixth-floor window at the time of the explosion and was able to fix the time ", "10:41", " Eastern Daylight Time.", "Cinnamon Skin", "John D. MacDonald"},
    /* 10:42 */
    {"Ellis scanned the wall-mounted clocks spanning four time zones. The local time read ", "10:42", ". Had word of his gaffe already gone all the way to Trimble?", "Sold on a Monday", "Kristina McMorris"},
    /* 10:43 */
    {"24 January, ", "10.43 a.m", ": one month and two days later I wonder if I should worry about the fact that my darling boyfriend bought me a birthday present that has the potential", "The Wish List", "Jane Costello"},
    /* 10:44 */
    {"At the words, “One thousand pounds to the person who unmasks Lady Whistledown,” the clock read ", "forty-four minutes past ten", ".", "Romancing Mr. Bridgerton", "Julia Quinn"},
    /* 10:45 */
    {"Ramona Norville turned out to be a broad-shouldered, heavy-breasted, jovial woman of sixty or so with flushed cheeks, a Marine haircut, and a take-no-", "quarter to eleven", "), or complimenting her on her earrings (diamond drops, an extravagance reserved for her few dinners out and engagements like this), she asked a man’s", "Full Dark, No Stars", "Stephen King"},
    /* 10:46 */
    {"OLIVE: [At KATHERINE’S elbow—examining her watch on its stand] It’s ", "fourteen minutes to eleven", ". KATHERINE: Olive, Olive! OLIVE: I just wanted to see the time.", "The Mob", "John Galsworthy"},
    /* 10:47 */
    {"", "10:47 a.m.", " I’ll just send him a tiny friendly message, nothing flirtatious, just to restore good relations.", "Bridget Jones's Diary", "Helen Fielding"},
    /* 10:48 */
    {"Alex is. Well, Alex is probably losing his mind. It’s ", "10:48", ". He’s pacing. He threw his jacket and tie over the back of the chair as soon as he returned to his room, and he’s got the first two buttons of his dr", "Red, White and Royal Blue", "Casey McQuinston"},
    /* 10:49 */
    {"", "10:49 A.M.", " As Ally watched Winston Bartlett sweep from the room, she was still trying to take measure of the man. What troubled her was why Grant and Bartle", "Syndrome", "Thomas Hoover"},
    /* 10:50 */
    {"The Rt. Hon. the Lord Barrington of Bristol Docklands was to arrive at St. Paul’s Cathedral at ", "10:50", " on the morning of April 10th, 1992.", "This Was a Man", "Jeffrey Archer"},
    /* 10:51 */
    {"but he still remained confident that they could make it to the top when they reached 27,550 feet at ", "10:51", ". That was when he heard a cry that sounded like a wounded animal. He knew it wasn’t Finch.", "Paths of Glory", "Jeffrey Archer"},
    /* 10:52 */
    {"It was now ", "eight minutes to eleven", ", and he began to feel rather cross and impatient. There was nothing to do in the big, ugly, stately room into which he had been shown.", "From Out of the Vasty Deep", "Marie Belloc Lowndes"},
    /* 10:53 */
    {"At ", "10:53", ", he would be met at the northwest door by the Very Reverend Eric Evans, canon in residence.", "This Was a Man", "Jeffrey Archer"},
    /* 10:54 */
    {"The buzz of nervous chatter ceased at ", "six minutes to eleven", " when a tall, elegant man in morning dress entered the room, came to a halt at the foot of the step, and turned to face the assembled gathering.", "This Was a Man", "Jeffrey Archer"},
    /* 10:55 */
    {"At ", "10:55", ", the canon would accompany the Lord Chancellor into the cathedral, and then they would proceed to the front of the nave where he should land— the can", "This Was a Man", "Jeffrey Archer"},
    /* 10:56 */
    {"The second hand moved relentlessly—relentlessly towards ", "10:56", ". He busied himself with breakfast and the morning paper. The Post informed him that many buildings had caught fire during the night in one of the wor", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 10:57 */
    {"At 10:55, the canon would accompany the Lord Chancellor into the cathedral, and then they would proceed to the front of the nave where he should land—", "10:57", ".", "This Was a Man", "Jeffrey Archer"},
    /* 10:58 */
    {"One day Joe was sitting in the office waiting for his 11 o’clock appointment, and at ", "10:58", " this black gal came in.", "Lightning Rods", "Helen DeWitt"},
    /* 10:59 */
    {"At ", "10:59", " the butler opened the front door and the crowds began to cheer. The President and her husband waved to the smiling eyes and only sensed by experi", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 11:00 */
    {"“The Population Police require your attendance at a meeting at ", "eleven o’clock", " in the town square. You will be issued a new identity card. No other cards or papers will be valid after these cards are issued,” Luke said in a rush", "Among the Free", "Margaret Peterson Haddix"},
    /* 11:01 */
    {"On went the hands of the clock. At one minute to eleven all was peaceful and orderly. At eleven the masters departed for the usual brief interval. At ", "one minute past eleven", " all was war and tumult!", "Jack of Both Sides: The Story of a School War", "Florence Coombe"},
    /* 11:02 */
    {"On August 9th, three days later, at ", "11.02 am", ", another B−29 dropped the second bomb on the industrial section of the city of Nagasaki, totally destroying 1 ½ square miles of the city, killing 39,", "The Atomic Bombings of Hiroshima and Nagasaki", "The Manhattan Engineer District"},
    /* 11:03 */
    {"“What makes you think it’s for real?”  “Just a hunch, really. He sounded for real. Sometimes you can just tell about people”-he smiled-“even if yo", "Eleven oh-three", ",” he said. “That made me think he’s for real. Military and intelligence types set precise appointment times to eliminate confusion and ambiguity. Not", "Little Green Men", "Christopher Buckley"},
    /* 11:04 */
    {"Senator Harrison died before he reached the hospital and Mark had his wound patched up by a house doctor. Mark checked his watch and laughed. It was ", "11:04", "—he was going to live.", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 11:05 */
    {"", "Five past eleven", "; less than a quarter of an hour before Amethyst either succeeded or failed", "The Infinite Day", "Chris Walley"},
    /* 11:06 */
    {"", "11:06", " And … oh. The ironing. What am I going to do about that?", "The Undomestic Goddess", "Sophie Kinsella"},
    /* 11:07 */
    {"“Yes.” Perena’s firm tone brooked no argument. “It exploded at ", "11:07", ". You would have entered at 11:02, so that by then you would have been exactly midway between the Gates.”", "The Shadow and Night", "Chris Walley"},
    /* 11:08 */
    {"Ellis marched back to his desk, battling an onset of panic. In the row of wall clocks, the second hands were relentlessly sprinting as if in a race. L", "11:08", ".   So much for his lunch plans.", "Sold on a Monday", "Kristina McMorris"},
    /* 11:09 */
    {"The last was October 12 at ", "11:09 a.m.", " “It took him all of five weeks,” I said. “Except. . .” The words wouldn’t come out. In fact, I was afraid if I opened my mouth I would throw up.", "NYPD Red 3", "James Patterson"},
    /* 11:10 */
    {"She backed down the driveway, checked for traffic, and turned toward the turnpike. ", "Ten past eleven", ". Plenty of time. That’s what she thought then.", "If It Bleeds", "Stephen King"},
    /* 11:11 */
    {"The LCD face on his Super G Digital Athletic Chronometer blinks, ", "11:11", ", on and off and on and off. Eleven eleven. Eleven eleven. Eleven eleven.", "The Indifference League", "Richard Scarsbrook"},
    /* 11:12 */
    {"“", "11:12", " action stations, action stations.” James slipped quickly into the Lamanns Gallery as Jean-Pierre once again removed from his window the Sutherlan", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 11:13 */
    {"His own case was more desperate and required a desperate expedient–to board the ", "eleven-thirteen", " train without buying a ticket. He went on until he reached the edge of the brewery district where he stopped in a small tobacconist’s to buy pipe tob", "The Golden Bough", "George Gibbs"},
    /* 11:14 */
    {"The report was dated Sunday, 25 September, 1966, at ", "11.14 am", ". The text was laconic. Call from Hrk Vanger; stating that his brother’s daughter (?) Harriett Ulrika Vanger, born 15 June 1960 has been missing from ", "The Girl With the Dragon Tattoo", "Stieg Larsson"},
    /* 11:15 */
    {"A stretch of curb in front of Gerard Tower has been stenciled AUTHORIZED PARKING ONLY. At ", "quarter past eleven", " a truck with a big sombrero on the side pulls up there. Below the sombrero, JOSE’S EATS. And below that, TODOS COMEN! People start leaving the buildi", "Billy Summers", "Stephen King"},
    /* 11:16 */
    {"Eventually, at ", "11:16", ", he did show up, and took his reserved place at the baccarat table. Stephen stopped sipping his tomato juice and Jean-Pierre moved over and waited pa", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 11:17 */
    {"When Sir Matthew was directly behind his client, he checked his watch. It was ", "11:17", ". He knew his timing had to be exact, because he had become uncomfortably aware that he was dealing not only with a clever woman but also an extremely", "An Eye for an Eye", "Jeffrey Archer"},
    /* 11:18 */
    {"It is ", "11.18", ". A row of bungalows in a round with a clump of larch tree in the middle.", "Trumpet", "Jackie Kay"},
    /* 11:19 */
    {"A whistle cut sharply across his words. Peter got onto his knees to look out the window, and Miss Fuller glared at him. Polly looked down at her watch", "11:19", ". The train. But the stationmaster had said it was always late.", "Blackout", "Connie Willis"},
    /* 11:20 */
    {"By ", "eleven-twenty", " Adam decided he could no longer chance being seen on the road. He stared down the ravine, realizing there was no alternative left open to him now but", "A Matter of Honor", "Jeffrey Archer"},
    /* 11:21 */
    {"She checked her watch yet again: ", "eleven twenty-one", ". For the first time she began to feel slightly uneasy. Then suddenly she saw him striding across the platform towards her followed by a man dragging ", "As the Crow Flies", "Jeffrey Archer"},
    /* 11:22 */
    {"Felix Polk of Route 16, Rural Delivery Box 12, appeared here yesterday at approximately ", "11:22 a.m.", ", wanting to know if anybody had shown up with the end of his thumb because he, and I quote, “Wanted", "Junkyard Dogs", "Craig Johnson"},
    /* 11:23 */
    {"The music was almost raucous. She turned it off. She lay in silence, waiting for sleep. It was ", "11:23 a.m.", "", "The Black Corridor", "Michael Moorcock"},
    /* 11:24 */
    {"At ", "11:24", " we thanked Helen Gillard and asked her to thank the doctor for us, left the house, walked sixty yards to Wolfe’s, found the door was bolted, pushed t", "The Final Deduction", "Rex Stout"},
    /* 11:25 */
    {"The BEA Viscount landed at Geneva airport at ", "eleven twenty-five", " local time that morning, a few minutes later than scheduled. The stewardess advised passengers to put their watches forward one hour to Central Europ", "A Matter of Honor", "Jeffrey Archer"},
    /* 11:26 */
    {"A pair of brown shoes appeared beneath his urine bag. “I counted eleven bells.” “The current time is ", "11:26 AM", ".” “What day?” “Your injury occurred yesterday.”", "The Wind Knot", "John Galligan"},
    /* 11:27 */
    {"Tom turned into Savoy Place at ", "twenty-seven minutes past eleven", ", to face a fleet of stationary limousines disgorging their passengers outside the hotel.", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 11:28 */
    {"From twenty minutes past nine until twenty-seven minutes past nine, from twenty-five minutes past eleven until ", "twenty-eight minutes past eleven", ", from ten minutes to three until two minutes to three the heroes of the school met in a large familiarity whose Olympian laughter awed the fearful sm", "Sinister Street", "Compton Mackenzie"},
    /* 11:29 */
    {"He looked up at the foyer clock: ", "11:29", ". He walked quickly across to the lifts, checked his tie in the mirror and took a deep breath. The clock struck twice, the lift doors opened and out s", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 11:30 */
    {"The boys’ loud laughter turned into groans, however, when he coldly informed them they would have school all afternoon that day instead of the usual 8", "11:30", ".", "Bright Valley of Love", "Edna Hong"},
    /* 11:31 */
    {"Albatross 8 passed over Pamlico Sound at ", "1131", " local time. Its on-board programming was designed to trace thermal receptors over the entire visible horizon, interrogating everything in sight and l", "The Hunt for Red October", "Tom Clancy"},
    /* 11:32 */
    {"And after that, not forgetting, there was the Flemish armada, all scattered, and all officially drowned, there and then, on a lovely morning, after th", "eleven thirty two", " was it? Off the coast of Cominghome.", "Finnegans Wake", "James Joyce"},
    /* 11:33 */
    {"At ", "11:33", " the sleek cream nose of an Aston Martin slid to a stop at the gate and Maurice Kemp-Lore stepped out. He stretched himself, stiff from driving, and g", "Nerve", "Dick Francis"},
    /* 11:34 */
    {"The private detective joined him at ", "11:34 a.m.", ", only minutes after the Paddington express had pulled into Temple Meads station. Mitchell slipped into the chair opposite his only client, although h", "The Sins of the Father", "Jeffrey Archer"},
    /* 11:35 */
    {"This was exactly the kind of case I’d been hoping for. I went through the motions of checking my schedule, though, and pretended to be shuffling a few", "eleven thirty-five", ". “If you don’t mind, could you take me over to your building now? I’d like to see the last place you saw your husband.”", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 11:36 */
    {"Velma Pitt-Cowley, Mrs. Carling’s literary agent, had agreed to be at the flat at ", "11:30 and arrived six minutes late", ". She was hardly inside the door before it became apparent that she was in none too good a temper.", "Original Sin", "P.D. James"},
    /* 11:37 */
    {"At ", "eleven thirty-seven", " I handed over the full and final settlement to Mr. Fothergill in exchange for the freehold of Number 1 Chelsea Terrace.", "As the Crow Flies", "Jeffrey Archer"},
    /* 11:38 */
    {"He glanced at his watch: ", "11:38", ". He put down his drink, and ran out of the apartment.", "Cometh the Hour", "Jeffrey Archer"},
    /* 11:39 */
    {"“Time?” Raith asked.  “", "Eleven-thirty-nine", ", my lord,” the bodyguard reported. “Ah, good. Still time.” He walked over to a group of pillows in the far corner of the room, and I realized tha", "Blood Rites", "Jim Butcher"},
    /* 11:40 */
    {"There was a group of about twenty people waiting for the ", "11:40", " train, and the murderess and her daughter walked some fifty yards farther down the platform and stood alone, not speaking.", "Innocent Blood", "P.D. James"},
    /* 11:41 */
    {"Giles turned to see the dean standing by his side. He bowed. It must be ", "11:41", ".", "This Was a Man", "Jeffrey Archer"},
    /* 11:42 */
    {"The front door opens. Her heart pounds. She looks at the time on the bottom right of her screen. ", "11.42", ".", "The Woman Downstairs", "Elisabeth Carpenter"},
    /* 11:43 */
    {"", "Eleven-forty-three", ". In four minutes, give or take, Emma would die.", "Blood Rites", "Jim Butcher"},
    /* 11:44 */
    {"Weiss’s watch said ", "sixteen minutes to twelve", ", and the detonation was set for noon, as set by a bank of electric clocks and three seperate control cables. But when the dragon embraced the bomb an", "To Hold the Bridge", "Garth Nix"},
    /* 11:45 */
    {"It was ", "eleven forty-five", " but my cousin still wasn’t back. It was getting close to lunchtime and the cafeteria was starting to get more crowded. All sorts of sounds and voices", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 11:46 */
    {"It was ", "11:46", " when time stood still.", "The Book of Hours", "Anonymous"},
    /* 11:47 */
    {"It was a vast plain with no one on it, neither living on the earth nor dead beneath it; and I walked a long time beneath a colourless sky, which didn’", "thirteen minutes to noon", ").", "The Kindly Ones", "Jonathan Littell"},
    /* 11:48 */
    {"“Well, you better go back with me. They’ll be mighty glad to see you.” “We can make that ", "eleven-forty-eight", " if we hurry,” he said. “I’ll have to change a few things.”", "The Wrong Twin", "Harry Leon Wilson"},
    /* 11:49 */
    {"Richie hadn’t made any outgoing calls after ", "11:49 A.M.", " However, there was a long list of incoming calls that afternoon, calls he would never return.", "After All These Years", "Susan Isaacs"},
    /* 11:50 */
    {"At 11:38, she left her desk and walked to the side door of the auditorium, arriving ", "ten minutes before noon", ".", "The Circle", "Dave Eggers"},
    /* 11:51 */
    {"The next day, at ", "nine minutes to twelve", " o’clock noon, the last clock ran down and stopped. It was then placed in the town museum, as a collector’s item, or museum piece, with proper ceremon", "Lanterns & Lances", "James Thurber"},
    /* 11:52 */
    {"He walked back to Delaney Street at ", "eight minutes to twelve", " and pretended to browse the bookshop. At twelve o’clock Monty called to his neighbor and, a second or two later, appeared from the back of the shop w", "Innocent Blood", "P.D. James"},
    /* 11:53 */
    {"Afterward it was recalled by observing citizens that just before noon - ", "seven minutes to twelve", ", in fact - a small cloud no bigger than the proverbial hand crossed the sun hurriedly as if afraid to tarry.", "The Daughter of Anderson Crow", "George Barr McCutcheon"},
    /* 11:54 */
    {"He swilled off the remains of [his beer] and looked at the clock. It was ", "six minutes to twelve", ".", "Hangover Square", "Patrick Hamilton"},
    /* 11:55 */
    {"The prisoners would be allowed out of their cells to watch the World Cup match between England and Argentina. At ", "five minutes to twelve", ", the doors were unlocked and the prisoners flooded out of their cells, all heading in one direction.", "A Prisoner of Birth", "Jeffrey Archer"},
    /* 11:56 */
    {"Aaron checked his watch on the run: ", "four minutes to twelve", ". He prayed that Harry would be late. Harry was never late.", "Cometh the Hour", "Jeffrey Archer"},
    /* 11:57 */
    {"“At ", "three minutes to twelve", ", I will officially welcome our guest of honor. My speech will last for three minutes, and on the first stroke of twelve, Her Majesty will name the Bu", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 11:58 */
    {"Danny turned to the business section of The Times to check on his investments while he waited for the innocent Mr. Hall to appear. At ", "two minutes to twelve", ", Mario was standing by his side. “Sir Nicholas, your guest has arrived.”", "A Prisoner of Birth", "Jeffrey Archer"},
    /* 11:59 */
    {"Terry looked at the old man anxiously. “You haven’t signed any papers, have you, Mr. Langley?” She looked at her watch. “It’s just ", "one minute before twelve", ". I still have time to take up that option. Here’s your check!”", "On Adventure Island", "Bess Moyer"},
    /* 12:00 */
    {"Towards ", "noon", " he rose and began to write a letter to her; but he could not find the right words, and after many times laying his brush aside he determined at last ", "The Tale of Genji", "Murasaki Shikibu"},
    /* 12:01 */
    {"“Madam President …” Florentyna had to think quickly to prevent anyone noticing her instinctive response to the words. “It’s ", "one minute past midday", ".”", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 12:02 */
    {"At ", "two minutes past twelve", " the door opens and two men come into the lobby. One is tall with black hair combed in a 50’s pompadour. The other is short and bespectacled. Both are", "Billy Summers", "Stephen King"},
    /* 12:03 */
    {"It was now ", "three minutes after midday", ". The blinds had been earlier drawn down, seeming to disconnect time as well as shutting out the surly half-light of late morning.", "The Murder Room", "P.D. James"},
    /* 12:04 */
    {"When it’s ", "12:04", " it can be lunch so I cut a can of baked beans open, I’m careful. I wonder would Ma wake up if I cutted my hand and screamed help?", "Room", "Emma Donoghue"},
    /* 12:05 */
    {"“I could not have committed this crime. Pauline Stacy fell from this floor to the ground at ", "five minutes past twelve", ". A hundred people will go into the witness-box and say that I was standing out upon the balcony of my own rooms above from just before the stroke of ", "The Eye of Apollo", "G.K. Chesterton"},
    /* 12:06 */
    {"A few minutes’ light ", "around noon", " is all that you need to discover the error, and re-set the clock – provide that you bother to go up and make the observation.", "Odalisque: The Baroque Cycle #3", "Neal Stephenson"},
    /* 12:07 */
    {"On a Monday Simon Hirsch was going to break his leg at ", "seven minutes after 12", ", noon, and as soon as Satan told us the day before, Seppi went to betting with me that it would not happen, and soon they got excited and went to bet", "The Chronicle of Young Satan", "Mark Twain"},
    /* 12:08 */
    {"When a clock struck noon in Washington, D.C., the time was ", "12:08", " in Philadelphia, 12:12 in New York, and 12:24 in Boston.", "Eighty Days", "Matthew Goodman"},
    /* 12:09 */
    {"2069 June 06 GMT ", "12.09", " Message sequence 2. Starglider to Earth: You are correct in deducing that the 3 Class Five cultures that engaged in religious activities all had ", "The Fountains of Paradise", "Arthur C. Clarke"},
    /* 12:10 */
    {"The child said that it was ", "twelve-ten", " and that Gonda was already late. Another child said that maybe the rain had delayed him. Another said, no not the rain, his director was taking a pla", "Enoch and the Gorilla", "Flannery O'Connor"},
    /* 12:11 */
    {"She was to leave the reception as soon as she could and return to her room to change clothes. At ", "12:11", " there’d be another blackout, during which she’d take the outside stairwell to the ground floor and wait at the exit for a Broadmoor’s catering van.", "The Enclave", "Karen Hancock"},
    /* 12:12 */
    {"Were you on Carlin Street at approximately ", "12:12", " when Carietta White came out of the First Congregational Church on that street?", "Carrie", "Stephen King"},
    /* 12:13 */
    {"It’s ", "12:13", ", so it can be lunch. My favorite bit of the prayer is the daily bread. I’m the boss of play, but Ma’s the boss of meals, like she doesn’t let us have", "Room", "Emma Donoghue"},
    /* 12:14 */
    {"She left London on the ", "twelve-fourteen", " from Paddington, arriving at Bristol (where she had to change) at two-fifty.", "The Plymouth Express", "Agatha Christie"},
    /* 12:15 */
    {"“I could not have committed this crime. Pauline Stacy fell from this floor to the ground at five minutes past twelve. A hundred people will go into th", "quarter-past", " - the usual period of my public prayers.”", "The Eye of Apollo", "G.K. Chesterton"},
    /* 12:16 */
    {"At ", "12:16", " Miss Glory brought out the food. It took me a week to learn the difference between a salad plate,a bread plate and a dessert plate.", "I Know Why the Caged Bird Sings", "Maya Angelou"},
    /* 12:17 */
    {"Kava ordered two glasses of coffee for himself and his beloved and some cake. When the pair left, exactly ", "seventeen minutes after twelve", ", the club began to buzz with excitement.", "Vanvild Kava", "Isaac Bashevis Singer"},
    /* 12:18 */
    {"Monday, April 6 ", "12:18 P.M.", " “Hey, how did it go?” Jennifer asked the minute Ally came in the door. She wasn’t sure she knew the answer to that. Initially the job looked ", "Syndrome", "Thomas Hoover"},
    /* 12:19 */
    {"Not believed to have slept in her bed last night. Could not have left island due to blocked bridge. None of family members has any knowledge as to HV’", "12:19 p.m.", ": G.M. informed by telephone about the situation.", "The Girl With the Dragon Tattoo", "Stieg Larsson"},
    /* 12:20 */
    {"It was already ", "12:20 p.m.", ", and he hadn’t heard a word from Fisher, despite giving him clear instructions to call the moment the meeting was over.", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 12:21 */
    {"", "12:21 GMT", " “Any questions?” asked Jackie when she’d come to the end of her briefing. A hand shot up. “Which of the two teams is more likely to be needed", "Nothing Ventured", "Jeffrey Archer"},
    /* 12:22 */
    {"By ", "twenty-two minutes past twelve", " we leave, much too soon for our desires, this delightful spot, where the pilgrims are in the habit of bathing who come to visit the Jordan.", "Narrative of a Journey Round the Dead Sea and in t", "Félicien de Saulcy"},
    /* 12:23 */
    {"It would feel, she realised, altogether too strange to climb into the same bed with a man she hadn’t seen for two years. She noticed the time on th", "12:23", ".", "The Midnight Library", "Matt Haig"},
    /* 12:24 */
    {"", "12:24", " My legs are in total agony. I’ve been kneeling on hard tiles, cleaning the bath, for what seems like hours. There are little ridges where the tiles h", "The Undomestic Goddess", "Sophie Kinsella"},
    /* 12:25 */
    {"After a moment reality reasserted itself, and she realized she hadn’t been hallucinating, but dreaming. The clock on the desk read 12:55. They’d begun", "12:25", ", so obviously she had twenty minutes to account for.", "The Enclave", "Karen Hancock"},
    /* 12:26 */
    {"", "12:26 P.M.", " “I, Florentyna Kane, do solemnly swear …” “I, Florentyna Kane, do solemnly swear …”", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 12:27 */
    {"12.25 pm. 26. ", "27", ". Every time Billy saved a shot he looked heartbroken.", "A Kestrel for a Knave", "Barry Hines"},
    /* 12:28 */
    {"The DRINK CHEER-UP COFFEE wall clock read ", "12.28", ".", "11/22/63", "Stephen King"},
    /* 12:29 */
    {"“What time is it?” asked Teeny-bits. The station agent hauled out his big silver watch, looked at it critically and announced: “", "Twenty-nine minutes past twelve", ".” “Past twelve!” repeated Teeny-bits. “It can’t be.”", "The Mark of the Knife", "Clayton H. Ernst"},
    /* 12:30 */
    {"", "Half-past twelve o’clock", " came; Turkey began to glow in the face, overturn his inkstand, and become generally obstreperous; Nippers abated down into quietude and courtesy; Gin", "Bartleby, the Scrivener", "Herman Melville"},
    /* 12:31 */
    {"It was ", "12:31", " when time stood still.", "The Book of Hours", "Anonymous"},
    /* 12:32 */
    {"Meticulously he noted the time by the wall clock over the fireplace and made a record in his book. “", "12:32", " Mr. Courtney-Brigs reports fallen tree across the Winchester Road path.”", "Shroud for a Nightingale", "P.D. James"},
    /* 12:33 */
    {"Stephen Maxie looked him straight in the eye and said almost casually: “It was ", "thirty-three minutes past twelve", " by my watch.”", "Cover Her Face", "P.D. James"},
    /* 12:34 */
    {"", "12:34 P.M.", " “W.B., we’ve got a problem,” Karl Van de Vliet said into the microphone. He was in his private ", "Syndrome", "Thomas Hoover"},
    /* 12:35 */
    {"“Unfortunately you missed the early morning plane for Rome. However, we managed to book you onto the ", "twelve thirty-five", " flight, and the airline has upgraded you to business class. A limousine will be waiting outside to take you back to the airport.” “Of course it w", "Hidden in Plain Sight", "Jeffrey Archer"},
    /* 12:36 */
    {"", "12:36 CET", " Once the ship had docked, William and Monti leaned over the railing and watched as Grant lugged the casket down the gangway. He was still clutchi", "Nothing Ventured", "Jeffrey Archer"},
    /* 12:37 */
    {"It was ", "12:37", " when Jason, in blue jeans, cap and dark, tattered V-necked sweater, reached the gates of the old factory. He took out a pack of Gauloise cigarettes a", "The Bourne Ultimatum", "Robert Ludlum"},
    /* 12:38 */
    {"“At what time did the 12:23 p.m. S-line bus proceeding in the direction of Porte de Champerret arrive on that day?” “At ", "12:38 p.m.", "” “Were there many people on the aforesaid S-bus?” “Bags of ’em.” “Did you particularly notice any of them?” “An individual who had a very", "Exercises in Style", "Raymon Queneau"},
    /* 12:39 */
    {"Next, he remembered that the morrow of Christmas would be the twenty-seventh day of the moon, and that consequently high water would be at twenty-one ", "thirty-nine minutes past twelve", ".", "The Toilers of the Sea", "Victor Hugo"},
    /* 12:40 */
    {"When it came to work, Anne was always on time, and at ", "12:40 P.M.", " she appeared from the Piccadilly end of the street.", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 12:41 */
    {"At ", "12:41", " President-elect and Mrs. Tucker finally embarked in their limousine. He instructed me to work with Feeley on a speech insert explaining the delay.", "The White House Mess", "Christopher Buckley"},
    /* 12:42 */
    {"The butt had been growing warm in her fingers; now the glowing end stung her skin. She crushed the cigarette out and stood, brushing ash from her blac", "eighteen minutes to one", ". She went to the house phone and called his room. The telephone rang and rang, but there was no answer.", "Marjorie Morningstar", "Herman Wouk"},
    /* 12:43 */
    {"Died five minutes ago, you say? he asked. His eye went to the watch on his wrist. ", "Twelve-forty-three", ", he wrote on the blotter.", "A Pocket Full of Rye", "Agatha Christie"},
    /* 12:44 */
    {"A few minutes later they were crossing the bridge over the Arizona Canal. Matt pulled out his old silver watch.  “Only ", "sixteen minutes to one", ",” he announced, with a note of exultation, “and we’re fifteen miles on our way.”", "Motor Matt's Century Run", "Stanley R. Matthews"},
    /* 12:45 */
    {"On Friday at ", "12:45 P.M.", ", David arrived at the Athenaeum, a massive white building on the corner of Pall Mall, overlooked by a statue of the Duke of York.", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 12:46 */
    {"And so at ", "12:46 p.m.", " on January 9th, 1955, a moribund world drew the first blood from its extraterrestrial assassins.", "Don't Panic!", "Geoff St. Reynard"},
    /* 12:47 */
    {"At ", "forty-seven minutes past twelve", " they reached the buoy, it was in perfect condition, and must have shifted but little.", "Around the Moon", "Jules Verne"},
    /* 12:48 */
    {"Scarcely had we left the golf links behind than he remarked - until that moment he had not uttered a single word, nor had I - “If you’re going by the ", "12.48", " I’ll see you off.”", "Under One Flag", "Richard Marsh"},
    /* 12:49 */
    {"The first victim of the Krefeld raid died at ", "12:49 hours", " Double British Summer Time at B Flight, but it wasn’t due to carelessness.", "Bomber", "Len Deighton"},
    /* 12:50 */
    {"He checked his watch: ", "12:50", ". They still had more than enough time to reach the top and be back in their little tent before the last rays of sunlight disappeared.", "Paths of Glory", "Jeffrey Archer"},
    /* 12:51 */
    {"At ", "12:51", " James Burdick came on the air again. The material for exchange will shortly arrive and we need your permission for the aircraft to land. Zade gave it", "The Kobra Manifesto", "Adam Hall"},
    /* 12:52 */
    {"Consuela stood on the pavement and checked her watch. It was ", "12:52", ", and she had to accept that it had been a fruitless morning.", "Cheap at Half the Price", "Jeffrey Archer"},
    /* 12:53 */
    {"Aboot twelve miles. We ought tae pass her at Pinmore. She’s due there at ", "12:53", ".", "Five Red Herrings", "Dorothy L. Sayers"},
    /* 12:54 */
    {"I listen to the different boats’ horns, hoping to learn what kind of boat I’m hearing and what the signal means: is the boat leaving or entering the h", "12:54 pm", ". On another, exactly 8:00 am.", "Varieties of Disturbance", "Lydia Davis"},
    /* 12:55 */
    {"At home, the kitchen clock was ticking loudly. She unpacked the globe and checked the time. The house felt so quiet and empty without Benny. The clock", "five minutes to one", ". She had an hour before the tech crew arrived. She carried the snow globe into the living room. She would put it next to her computer as a talisman t", "The Book of Form and Emptiness", "Ruth Ozeki"},
    /* 12:56 */
    {"If he was ignored till one o’clock, he promised himself, he would leave. He watched the filigreed minute hand jerk from five minutes to ", "four minutes to one", ".", "Sharpe's Revenge", "Bernard Cornwell"},
    /* 12:57 */
    {"Monday, April 6 ", "12:57 P.M.", " Stone Aimes was floating through cyberspace, through the massive data pages of the National Institutes of Health. Since the Gerex Corporation had", "Syndrome", "Thomas Hoover"},
    /* 12:58 */
    {"At ", "two minutes to one", ", Charlie Duncan entered the Palm Court restaurant wearing an open-necked shirt and smoking a cigarette—a walking H. M. Bateman cartoon.", "A Prisoner of Birth", "Jeffrey Archer"},
    /* 12:59 */
    {"We need the Holy Spirit. It’s almost Advent. We await. Please help. Amen.   Stephen checked the time. It was ", "12:59 PM", ".", "An Advent for Religious Liberty", "Ray Keating"},
    /* 13:00 */
    {"“Come,” said the Magician. “All times may be soon to Aslan, but in my home all hungry times are ", "one o’clock", "”.", "The Voyage of the Dawn Treader", "C.S. Lewis"},
    /* 13:01 */
    {"He heard a distant confused yelling. Harse and the cop? But it didn’t matter. The only thing that mattered was getting to the Nexus Point at ", "one minute past one", ".", "Survival Kit", "Frederik Pohl"},
    /* 13:02 */
    {"At ", "13:02", ".51, his implant-enhanced senses seared red-alert, and Trystin stiffened, fingers reaching, implant clicking in. As his direct-feed commands flared th", "The Parafaith War", "L.E. Modesitt Jr."},
    /* 13:03 */
    {"Monday ", "1:03 P.M.", " “Michael, I’m terribly glad you could make it.” Kenji Nogami smiled and reached for his pint of amber-colored lager. His tailoring was Savile Row", "Project Daedalus", "Thomas Hoover"},
    /* 13:04 */
    {"“Jesus Christ!” he gasped. “It’s ", "four minutes past one", "!” Linden frantically seized hold of a pair of steps and began wandering about the room with them.", "The Ragged Trousered Philanthropists", "Robert Tressell"},
    /* 13:05 */
    {"“Samantha?” I can hear Trish approaching. “Um … hold on!” I hurry to the door, trying to block her view. “It’s already ", "five past one", ",” I can hear her saying a little sharply. “And I did ask, most clearly for …” Her voice trails off into silence as she reaches the kitchen door, and ", "The Undomestic Goddess", "Sophie Kinsella"},
    /* 13:06 */
    {"And then at precisely ", "13 hours and 6 minutes", " - confusion broke out in the rectangle.", "We", "Yevgeny Zamyatin"},
    /* 13:07 */
    {"Dr. Nexa accepted her forced surrender to the inevitable with a greater modicum of grace. She looked at Nurse L’Kem and said, pointing to the human, t", "1307 hours", ".”", "Star Trek: Destiny #3: Lost Souls", "David Mack"},
    /* 13:08 */
    {"“I stopped at Mom’s classroom for the last few minutes of lunch. I closed the door behind me and sat down at a desk opposite her. I glanced up at the ", "1:08", ". I had six minutes. I didn’t want more.”", "Turtles All the Way Down", "John Green"},
    /* 13:09 */
    {"At ", "nine minutes past one", ", a pair of horses approached (not from the city, from which direction Krieger had expected her to come, but from the Desert, which lay, vast and larg", "Tortured Souls: The Legend of Primordium", "Clive Barker"},
    /* 13:10 */
    {"Thirty minutes later Fletcher passed Harry in the corridor on his way out, as Jimmy had insisted that, if they were still going to visit every countin", "1:10", ".", "Sons of Fortune", "Jeffrey Archer"},
    /* 13:11 */
    {"I pursued my inquiries at the other stations along the line an’ I found there was a gentleman wi’ a bicycle tuk the ", "1.11", " train at Girvan.", "Five Red Herrings", "Dorothy L. Sayers"},
    /* 13:12 */
    {"At ", "twelve minutes past one", " the adjutant, Wilde, and myself sat down to lunch.   “The colonel said he wouldn’t be late- but we needn’t wait,” said the adjutant.", "Pushed and the Return Push", "George Herbert Fosdike Nichols"},
    /* 13:13 */
    {"“There it is! There it is!” shouted the Professor. “Now for the centre of the globe!” he added in Danish. I looked at Hans. “Forüt!” was his tranq", "thirteen minutes past one", ".", "Journey to the Centre of the Earth", "Jules Verne"},
    /* 13:14 */
    {"Agent Brooks pulled out a small notepad and flipped to a page. “On September 26th at ", "1:14 pm", " Central Standard Time, Oakly Acadia Laveau’s biological tracker registered an error code. Afterward, all biological activity ceased.”", "Extinction Island", "Janice Boekhoff"},
    /* 13:15 */
    {"At ", "1:15 P.M.", " Fletcher glanced up at the receptionist, who looked apologetic and offered him a second coffee.", "Sons of Fortune", "Jeffrey Archer"},
    /* 13:16 */
    {"And the first stop had been at ", "1.16 p.m.", " which was 17 minutes later.", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 13:17 */
    {"", "1.17 pm", " An arrest is made at Bristol Airport and police confirm that they’ve detained a person in connection with the investigation.", "What She Knew", "Gilly MacMillan"},
    /* 13:18 */
    {"", "One eighteen", " exactly. Was she stupid enough to head inside? Or wasn’t she? We’ll know before long, When the dead are carried out.", "The Terrorist, He Watches", "Wislawa Szymborska"},
    /* 13:19 */
    {"It was ", "past one in the afternoon", " when the servant waked her and announced that M. Artynov had called. She dressed quickly and went down into the drawing-room.", "The Party and Other Stories", "Anton Pavlovich Chekhov"},
    /* 13:20 */
    {"“Gerard and I took the launch to Greenwich and had a pub lunch at the Trafalgar Tavern, but we didn’t leave here until ", "twenty past one", ".”", "Original Sin", "P.D. James"},
    /* 13:21 */
    {"", "1:21 P.M.", " Vance was moving as fast as he could and watching as the helicopter—now about a thousand yards from the pad—began its final approach. Friend ", "Project Cyclops", "Thomas Hoover"},
    /* 13:22 */
    {"It was ", "1:22", " when we found Dad’s grave.", "Extremely Loud and Incredibly Close", "Jonathan Safran Foer"},
    /* 13:23 */
    {"And when we got to Swindon Mother had keys to the house and we went in and she said, “Hello?” but there was no one there because it was ", "1.23 p.m.", "", "The Curious Incident Of The Dog In The Night-Time", "Mark Haddon"},
    /* 13:24 */
    {"Littell checked his watch - ", "1:24 p.m", " - Littell grabbed the phone by the bed.", "The Cold Six Thousand", "James Ellroy"},
    /* 13:25 */
    {"I’d really have liked to, I told her, if it weren’t for the things I had in the dryer. I cast an eye at my watch. ", "One-twenty-five", ". The dryer had already stopped.", "Hard-Boiled Wonderland and the End of the World", "Haruki Murakami"},
    /* 13:26 */
    {"", "1:26 P.M.", " As she walked down Noyes toward campus, past the giant chirping trees and sturdy hundred-year-old homes full of twenty-year-olds, the sky was the ", "Kitchens of the Great Midwest", "J. Ryan Stradal"},
    /* 13:27 */
    {"At ", "13.27", " on that self-same Friday, 20 June, seventy-two hours before his disappearance, Adria Daedalus Sorra, man-about-town, disc jockey and student of philo", "The Serpent Papers", "Jessica Cornwell"},
    /* 13:28 */
    {"At ", "13:28", " Van walked into the Korvel Mercantile Tower, then took the lift to the third floor. From there, he made his way along the southern corridor to the op", "The Ethos Effect", "L.E. Modesitt Jr."},
    /* 13:29 */
    {"Monday, April 6 ", "1:29 P.M.", " As she hung up, Ally wondered again what she was getting into. But she did want to meet this miracle worker. The kind of thing Van de Vliet was t", "Syndrome", "Thomas Hoover"},
    /* 13:30 */
    {"At ", "one-thirty", " she’s for hiring a carriage and driving through the Bois. He has only one thought in his head—how to take a leak? “I love you . . . . I adore you,” h", "Tropic of Cancer", "Henry Miller"},
    /* 13:31 */
    {"Raymond came back with Masson ", "around one-thirty", ". His arm was bandaged up and he had an adhesive plaster on the corner of his mouth. The doctor had told him it was nothing, but Raymond looked pretty", "The Stranger", "Albert Camus"},
    /* 13:32 */
    {"I sat down on the couch again and looked at my watch It was ", "one thirty-two", ". I shut my eyes and focused on a spot in my head. My mind a total blank, I gave myself up to the sands of time and let the flow take me wherever it w", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 13:33 */
    {"He waited for the green light to show and then opened the door again on to the now empty cargo hold.’… ", "one … thirty-three", " … and fifty seconds.’ Very nice.", "So Long, and Thanks for All the Fish", "Douglas Adams"},
    /* 13:34 */
    {"“At the third stroke it will be …” He tiptoed out and returned to the control cabin. ”… ", "one … thirty-four", " and twenty seconds.” The voice sounded as clear as if he was hearing it over a phone in London, which he wasn’t, not by a long way.", "So Long, and Thanks for All the Fish", "Douglas Adams"},
    /* 13:35 */
    {"Fletcher checked his watch again. It was ", "1:35 P.M.", " He sighed and asked the receptionist if he could use the washroom.", "Sons of Fortune", "Jeffrey Archer"},
    /* 13:36 */
    {"It was ", "13:36", " when time stood still.", "The Book of Hours", "Anonymous"},
    /* 13:37 */
    {"He had not dared to sleep in his rented car—you didn’t sleep in your car when you worked for Jesus C", "1.37 pm", " Subject appears to be getting laid.", "Light House", "William Monahan"},
    /* 13:38 */
    {"According to the digital readout inside my helmet, it was only ", "13:38", " LT. The news that I wouldn’t have to devote another three hours to painstaking cleanup should have cheered me considerably; instead, it rendered me a", "Sunday Night Yams at Minnie and Earl's", "Adam-Troy Castro"},
    /* 13:39 */
    {"And it was now ", "1.39 p.m.", " which was 23 minutes after the stop, which meant that we would be at the sea if the train didn’t go in a big curve. But I didn’t know if it went in a", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 13:40 */
    {"Glancing at his watch, Chandler-Powell saw that it was ", "one-forty", ". Perhaps he should now have a word with the Bostocks, who were closeted in the kitchen. He needed to check again that Kimberly had fully recovered an", "The Private Patient", "P.D. James"},
    /* 13:41 */
    {"“I will begin a few minutes before the leak started - at ", "1:41 pm", ", 13:41 Universal Time - one hour and twenty three minutes ago. At that point the chief flight engineer was attempting to discover why the engines had", "Bones Burnt Black", "Stephen Euin Cobb"},
    /* 13:42 */
    {"", "1:42 P.M.", " Behind Chapin Hall was the official campus rehearsal and practice space building for more music students. Everyone called it the Beehive, because ", "Kitchens of the Great Midwest", "J. Ryan Stradal"},
    /* 13:43 */
    {"“There’s a train at ", "seventeen minutes to two", ",” said Didier. He blessed himself and got to his feet. He hesitated. “What’s the matter?” “Shouldn’t we say goodbye to Grandpa? He usually ha", "The Public Prosecutor", "Jef Geeraerts"},
    /* 13:44 */
    {"By good luck, the next train was due at ", "forty-four minutes past one", ", and arrived at Yateland (the next station) ten minutes afterward.", "Mr. Policeman and the Cook", "Wilkie Collins"},
    /* 13:45 */
    {"“Let us know the moment Harvey leaves his box. My guess is that around ", "1:45", " he’ll come and look at the runners and riders for the two o’clock, so that gives us a clear hour.”", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 13:46 */
    {"PAUL: I noticed Malatarsis right after Mama called me. At ", "1346 hours", " on Thursday the twenty-fourth. Brett was killed at least fourteen hours later, in the wee hours of the twenty-fifth.", "Jack the Bodiless", "Julian May"},
    /* 13:47 */
    {"Poppy was sprawled on Brianne’s bed, applying black mascara to her stubby lashes. Brianne was sitting at her desk, trying to complete an essay before ", "1.47 pm", ".", "The Woman Who Went to Bed for a Year", "Sue Townsend"},
    /* 13:48 */
    {"It was ", "twelve minutes to two", " in the afternoon when Claude Moreau and his most-trusted field officer, Jacques Bergeron, arrived at the Georges Cinq station of the Paris Metro. The", "The Apocalypse Watch", "Robert Ludlum"},
    /* 13:49 */
    {"The bookstall clerk had seen the passenger in grey pass the bookstall at ", "1.49", ", in the direction of the exit.", "Five Red Herrings", "Dorothy L. Sayers"},
    /* 13:50 */
    {"Rahel’s toy wristwatch had the time painted on it. ", "Ten to two", ". One of her ambitions was to own a watch on which she could change the time whenever she wanted to (which according to her was what Time was meant fo", "The God of Small Things", "Arundhati Roy"},
    /* 13:51 */
    {"Which meant that now, at ", "1:51 p.m.", ", lower Manhattan was a nightmare. Wall Street had been cordoned off for blocks in each direction. Foot police redirected traffic on Broadway, blowing", "Brilliance", "Marcus Sakey"},
    /* 13:52 */
    {"He passed through the Damascus Gate into the International Zone at ", "eight minutes to two", ", carefully avoiding the telltale times of the hour, the half hour, and the quarter hour. Then he began to wander aimlessly, trying to mimic an idling", "Spin Control", "Chris Moriarty"},
    /* 13:53 */
    {"“Mr. Jackson,” exclaimed Mr. Rossiter. “I really must ask you to be good enough to come in from your lunch at the proper time. It was fully ", "seven minutes to two", " when you returned, and-”", "Psmith in the City", "P.G. Wodehouse"},
    /* 13:54 */
    {"At the moment museum officials do not believe anything was stolen from the collection. The museum and church, which are popular tourist attractions, w", "1:54 PM", " - 05/05/2014", "The Catacombs", "Jeremy Bates"},
    /* 13:55 */
    {"At ", "1:55", " he returned to the insurance records until the fifteen-minute tea break at four o’clock, which was another ritual occasion for two more cigarettes.", "Broken Routine", "Jeffrey Archer"},
    /* 13:56 */
    {"", "1:56 P.M.", " Happily, Katelyn was out of the dorm room, off doing whatever the hell she did on campus, so Bra", "Kitchens of the Great Midwest", "J. Ryan Stradal"},
    /* 13:57 */
    {"Then I opened my eyes and looked at my watch. It was ", "one fifty-seven", ". Twenty-five minutes had vanished somewhere. Not bad, I told myself. A pointless way of whittling away time. Not bad at all.", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 13:58 */
    {"Promptly at ", "two minutes to two", " that afternoon, the two majors presented themselves to General Austin’s temporary secretary at his away-from-Pentagon office.", "Steel Tiger", "Mark Berent"},
    /* 13:59 */
    {"For twenty minutes he sat and watched as the gap between the ship and Epun closed, as the ship’s computer teased and kneaded the numbers that would br", "One … fifty-nine", " …”", "So Long, and Thanks for All the Fish", "Douglas Adams"},
    /* 14:00 */
    {"“Where exactly? And when? We’ll need to be there.”   “The square. On the steps of the old library.” She glanced to the clock above the pub. “", "Two hours past midday", ", I believe.”", "From These Dark Depths", "Vanessa Rasanen"},
    /* 14:01 */
    {"At ", "about two o’clock", " the owner’s young wife came, carrying a handleless cup and a pot with a quilted cover, to where I was still lying disconsolate.", "A Single Pebble", "John Hershey"},
    /* 14:02 */
    {"At the fatal stroke of the clock the whole assembly rushed from their places as if a fire had broken out. When I asked a colleague what it all meant, ", "two minutes past two", " not a soul was left in one of the rooms.", "The Red Room", "August Strindberg"},
    /* 14:03 */
    {"It was ", "three minutes after two in the afternoon", ", and the Battle of Tahuma had begun.", "The Infinite Day", "Chris Walley"},
    /* 14:04 */
    {"", "2.04 pm", ". Once again, the Quartermaster-General’s office came on the line asking for Colonel Finckh, and once again Finckh heard the quiet, unemotional, unfam", "The Night of the Generals", "Hans Hellmut Kirst"},
    /* 14:05 */
    {"…and at ", "five past two", " on 17 September of that same unforgettable year 1916, I was in the Muryovo hospital yard, standing on trampled withered grass, flattened by the Septe", "A Country Doctor's Notebook", "Mikhail Bulgakov"},
    /* 14:06 */
    {"A man driving a tractor saw her, four hundred yards from her house, ", "six minutes past two", " in the afternoon.", "A Change of Climate", "Hilary Mantel"},
    /* 14:07 */
    {"", "2:07 P.M.", ", SUNDAY, JUNE 8TH, 1924  WHEN GEORGE LOOKED up again, it appeared as if the peak was within touching distance, despite the altimeter warning him ", "Paths of Glory", "Jeffrey Archer"},
    /* 14:08 */
    {"At ", "eight minutes past two", ", the gloomy-faced man, standing by the wide y of steps that led down from the balcony, craned his neck and discovered Monk Mayfair, Ham Brooks, Danie", "The Man Who Was Scared", "Kenneth Robeson"},
    /* 14:09 */
    {"“Mr. Tyne,” said Butler, “left the North Tower lobby at ", "14:09", " by up tube on the elevators and arrived at the chess tournament on the sixtieth level at 14:10.”", "Necromancer", "Gordon R. Dickson"},
    /* 14:10 */
    {"He arrived at her house at ", "2:10 P.M.", ", two videotapes in one hand, and a single bag of uncooked microwave popcorn in the other.", "Reprieve", "James Han Mattson"},
    /* 14:11 */
    {"The phone machine announced in an electronic voice, “You have one message, at ", "two-eleven P.M.", "”   Then an unctuous male voice came on. “Kirby, we know you’re there. You’re still in treatment. You shouldn’t be wandering around unsupervised. ", "Syndrome", "Thomas Hoover"},
    /* 14:12 */
    {"Seb looked up at the clock on the wall: ", "2:12 p.m.", " At this rate, he’d be lucky to get more than forty minutes with Mellor, although he suspected the man would have his pitch well prepared and wouldn’t", "This Was a Man", "Jeffrey Archer"},
    /* 14:13 */
    {"At the third stroke, it will be ", "two … thirteen", " … and fifty seconds.", "So Long, and Thanks for All the Fish", "Douglas Adams"},
    /* 14:14 */
    {"The clock inlaid with mother-of-pearl, which would not run, stopped at some ", "fourteen minutes past two o’clock", " of a dead and forgotten day and time, which had been his mother’s dowry.", "Barn Burning", "William Faulkner"},
    /* 14:15 */
    {"", "2:15 P.M.", " Mark finished his lunch. Two other men finished their sandwiches and also rose to leave. Mark quickly returned to the Senate, as he wanted to cat", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 14:16 */
    {"“Oh, good evening. I think you were on the barrier when I came in at ", "2.16", " this afternoon. Now, do you know that you let me get past without giving up my ticket? Yes, yes he-he! I really think you ought to be more careful.”", "Five Red Herrings", "Dorothy L. Sayers"},
    /* 14:17 */
    {"“I only know that she used to go every Tuesday and Thursday by the ", "seventeen minutes past two", " train from Baker St., and be back by six o’clock, so it couldn’t have been very far.”", "The Late Tenant", "Louis Tracy"},
    /* 14:18 */
    {"", "2:18 P.M.", " Pierre Armont was forty-six, with gray temples and a body appropriate to an Olympic wrestler. He had full cheeks, a heavy mustache, and suspiciou", "Project Cyclops", "Thomas Hoover"},
    /* 14:19 */
    {"Andrea Mitchell appears on a split screen. “Chet, we understand from a source at Homeland Security that the explosion happened at ", "two-nineteen P.M.", " I don’t know how the authorities can pinpoint the time that exactly, but apparently they can.”", "If It Bleeds", "Stephen King"},
    /* 14:20 */
    {"He checked his watch: ", "2:20 p.m.", " Kickoff at 3:00. Forty thousand fans were all heading in the same direction. The majority were wearing red-and-white scarves, although a large contin", "Turn a Blind Eye", "Jeffrey Archer"},
    /* 14:21 */
    {"Ned looked around in puzzlement, and it was a long moment before he could account for his surroundings. When he had, he sat up very quickly and gave a", "twenty-one minutes past two", "!", "The Turner Twins", "Ralph Henry Barbour"},
    /* 14:22 */
    {"Garth here. Sunday afternoon. Sorry to miss you, but I’ll leave a brief message on your tape. ", "Two-twenty-two", " or there-aboutish. Great party.", "Larry's Party", "Carol Shields"},
    /* 14:23 */
    {"“", "Twenty-three minutes past two", ",” he announced. “Never!” ejaculated Crosthwaite incredulously. “Surely I haven’t——” “Yes, you have,” interrupted Devereux with a laugh. “Seve", "The Fight for Constantinople", "Percy F. Westerman"},
    /* 14:24 */
    {"The Fokker lifted off from the Nairobi runway at ", "14:24 hours", ", three minutes ahead of their new timeline schedule.", "Congo", "Michael Crichton"},
    /* 14:25 */
    {"Simon arrived at ", "two-twenty-five", ", five minutes before his meeting with the party leader. He had tried not to speculate as to why Heath wanted to see him, in case the meeting only res", "First Among Equals", "Jeffrey Archer"},
    /* 14:26 */
    {"It was ", "twenty-six minutes past two", ", but the place was still crowded with the lunch-hour rush.", "Free Fall", "Rober Crais"},
    /* 14:27 */
    {"The hands of all the four thousand electric clocks in all the Bloomsbury Centre’s four thousand rooms marked ", "twenty-seven minutes past two", ".", "Brave New World", "Aldous Leonard Huxley"},
    /* 14:28 */
    {"It happened to be the case that the sixty-based system coincided with our our current method of keeping time… Apparently they wanted us to know that t", "28 minutes and 57 seconds after 2 pm", " on a day yet to be specified.", "Ratner's Star", "Don DeLillo"},
    /* 14:29 */
    {"His awakening faculty would seem to have been slightly out of order that day, however, and he did not arouse until ", "twenty-nine minutes past two", " by the hotel clock.", "The Four-Masted Cat Boat", "Charles Battell Loomis"},
    /* 14:30 */
    {"She looked at her watch: ", "half past two", ". A few minutes to calm down before she had to go.", "The Locked Room", "Maj Sjöwall & Per Wahlöö"},
    /* 14:31 */
    {"Igor checked the time again. He didn’t really; I’m just getting back to the story. It was now ", "thirty-one minutes past two", " and she (he) was officially late.", "The Vampire's Treaty", "Matt Shaw"},
    /* 14:32 */
    {"Like ", "2.32 p.m.", ", Beecher and Avalon, L3 R2 (which meant left three blocks, right two) 2:35 p.m., and you wondered how you could pick up one box, then drive 5 blocks ", "Post Office", "Charles Bukowski"},
    /* 14:33 */
    {"At that moment his aunt appeared at the side of her cottage and gazed up the headland. Dalgliesh glanced at his wrist. It was ", "thirty-three minutes past two", ". He let in the clutch and the Cooper Bristol bumped slowly down the track towards her.", "Unnatural Causes", "P.D. James"},
    /* 14:34 */
    {"At ", "two thirty-four p.m.", ", precisely, in the largest and most luxurious of the private rooms, Sister Brumfett lost a patient. She always thought of death that way. The patient", "Shroud for a Nightingale", "P.D. James"},
    /* 14:35 */
    {"Like 2.32 p.m., Beecher and Avalon, L3 R2 (which meant left three blocks, right two) ", "2:35 p.m.", ", and you wondered how you could pick up one box, then drive 5 blocks in 3 minutes and be finished cleaning out another box.", "Post Office", "Charles Bukowski"},
    /* 14:36 */
    {"“Drive safe,” says Ned. He texted me to send the van. That was at ", "2:36", ", I know because I looked at the clock, the art deco one right over there, see? Keeps perfect time. Then, I dunno, he just vanished.", "Stone Mattress", "Margaret Atwood"},
    /* 14:37 */
    {"However, what he hadn’t anticipated was that it would stop at every station from Finsbury Park to Stevenage, so by the time the train finally puffed i", "2:37 P.M.", "", "Paths of Glory", "Jeffrey Archer"},
    /* 14:38 */
    {"", "2:38 P.M.", " “Abdoullah” had finished unpacking the second crate, and now he examined what he had: two fifteen-kiloton nuclear devices, made using enriched ur", "Project Cyclops", "Thomas Hoover"},
    /* 14:39 */
    {"Noo, there’s a report come in fra’ the station-master at Pinwherry that there was a gentleman tuk the ", "2.39", " at Pinwherry.", "Five Red Herrings", "Dorothy L. Sayers"},
    /* 14:40 */
    {"“I’ve already explained to the fellow that the only ", "two-forty", " I know is the bus that runs between Golders Green and Edgware, and if I don’t get a move on, I’ll miss my beloved 14,” said Lawrence, checking his wa", "A Matter of Honor", "Jeffrey Archer"},
    /* 14:41 */
    {"", "Nineteen minutes to three", ". “No need to rush,” she told Emma when there was a knock on the door. She was sure she’d hung the Do Not Disturb sign on the doorknob and told the ch", "Only Time Will Tell", "Jeffrey Archer"},
    /* 14:42 */
    {"It was ", "two-forty-two", ". Clarissa has asked to be called at two-forty-five but a few minutes could hardly matter. She knocked, quietly at first, and then more loudly. There ", "The Skull Beneath the Skin", "P.D. James"},
    /* 14:43 */
    {"The ", "14.43", " pulled into Tunbridge Wells on time, and William was the first person off the train. He joined the little posse awaiting him.", "Over My Dead Body", "Jeffrey Archer"},
    /* 14:44 */
    {"A carriage clock in a window two up from the milliner’s was showing ", "sixteen minutes to three", " when I turned round and saw Bruno no more than fifty yards from me.", "Friends in High Places", "Caro Peacock"},
    /* 14:45 */
    {"David arrived at ", "2:45 P.M.", " at the Copley Hotel on Huntingdon Avenue, the adrenaline pumping through his body. He repeated the Harvard Business School motto to himself as he was", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 14:46 */
    {"The irony had come about unconsciously. Michael had roamed the Palatine that morning, selecting the site for the very advantage that now could be used", "fourteen minutes to three", ".", "The Parsifal Mosaic", "Robert Ludlum"},
    /* 14:47 */
    {"The walls here were painted yellow, not red as they had been on Level I. The people wore yellow uniforms. A nurse by the elevator said, “The time is ", "2:47 p.m.", ", gentlemen. You may continue your descent in one hour.”", "The Andromeda Strain", "Michael Crichton"},
    /* 14:48 */
    {"", "2:48 P.M.", " Rais had finished retrieving the box of krytrons from the cockpit of the Huey and was headed down the elevator for the area directly below and so", "Project Cyclops", "Thomas Hoover"},
    /* 14:49 */
    {"Endicott stared back at him and thought. Five thousand dollars up front and five thousand after to create a major shunt on Interstate 50 at mile marke", "14:49 hours", ".", "The Homecoming", "Carsten Stroud"},
    /* 14:50 */
    {"At ", "2:50", " he called for them all to join him in the Members’ Enclosure to look at his famous filly. Stephen, like the others, trailed behind him in a little ps", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 14:51 */
    {"At ", "nine minutes to three", ", the storm came back. It rolled in on angry, brooding tiers: swollen blue-black cumulus and ghostly, low-slung nimbostratus, crowding the ceiling of ", "The Bridge", "John Skipp and Craig Spector"},
    /* 14:52 */
    {"“Mr. Kesselbach, it is ", "eight minutes to three", ". If you don’t answer within eight minutes from now, you are a dead man!”", "813", "Maurice LeBlanc"},
    /* 14:53 */
    {"At ", "2:53", " they were ushered into an empty conference room. Scott selected a chair against the wall, just behind where Warren Christopher would be seated but sl", "Honor Among Thieves", "Jeffrey Archer"},
    /* 14:54 */
    {"grand ducal troikas with clinking harnesses studded with metal plaques and flying tassels, the outer horses coquetting, as usual, beside the staid tro", "six minutes to three", ".", "Russian Rambles", "Isabel F. Hapgood"},
    /* 14:55 */
    {"At ", "two fifty-five", ", ten men and two women, all of whom were dressed in what looked to Daphne like long black dressing gowns with purple scarves hanging from their necks", "As the Crow Flies", "Jeffrey Archer"},
    /* 14:56 */
    {"", "2.56 P.M.", " Helen is alone now. Her face is out of frame, and through the viewfinder I see only a segment of the pillow, an area of crumpled sheet and the upper ", "The 60 Minute Zoom", "J.G. Ballard"},
    /* 14:57 */
    {"He left the house at ", "three minutes to three", ", carrying his cloak over his arm. It was a hot day at the beginning of June, and when he stepped out at the door the air of the street smote his face", "The Manxman", "Sir Hall Caine"},
    /* 14:58 */
    {"It was ", "two minutes to three", " and Blackie was sitting alone at her desk. She was oppressed by a listlessness which was partly the result of delayed shock, partly fear, but which m", "Original Sin", "P.D. James"},
    /* 14:59 */
    {"At ", "one minute to three", ", five senior staffers entered the room, and Scott was pleased to see that Susan Anderson was among them.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 15:00 */
    {"The bell in the clock tower in the village square chimed ", "three", ". Declan straightened against the stone wall, careful to stay hidden in the shadows as he watched the pub from the alley across the street.", "On These Black Sands", "Vanessa Rasanen"},
    /* 15:01 */
    {"The sun was now setting. It was ", "about three", " in the afternoon when Alisande had begun to tell me who the cowboys were; so she had made pretty good progress with it - for her. She would arrive so", "A Connecticut Yankee in King Arthur's Court", "Mark Twain"},
    /* 15:02 */
    {"But after months of checking and rechecking, Joseph Ricardo, of mixed race, born illegitimately in a Buenos Aires hospital at ", "two minutes past three", " Western time on 19 October 1995, had officially been recognized.", "The Children of Men", "P.D. James"},
    /* 15:03 */
    {"I check Shingi’s mobile phone - it says it’s ", "3.03 pm", ". I get out of bed, open my suitcase to take clean socks out and the smell of Mother hit my nose and make me feel dizzy.", "Harare North", "Brian Chikwava"},
    /* 15:04 */
    {"He checked his watch: ", "3:04 P.M.", " He banged on the door again, but still no one responded. Surely they would not deny him entry when he was only a couple of minutes late?", "Paths of Glory", "Jeffrey Archer"},
    /* 15:05 */
    {"“Five minutes ago it was three o’clock,” Murphy said. “I can’t be certain, but I theorize that it must now be about ", "three-oh-five", ".”  I folded my arms. “I don’t usually do stakeouts.”", "White Night", "Jim Butcher"},
    /* 15:06 */
    {"The clock on the “Lal Girja’s” tower stood at ", "six minutes past three", ".", "Breakfast in the Ruins", "Michael Moorcock"},
    /* 15:07 */
    {"The next day was grey, threatening rain. He was there at ", "seven minutes past three", ". The clock on the church over the way pointed to it. They had arranged to be there at three fifteen. Therefore, if she had been there when he came, s", "Twenty Thousand Streets Under The Sky", "Patrick Hamilton"},
    /* 15:08 */
    {"The mist was thinning now and he could just discern the Grange itself - a substantial, dark shadow marked by blurs of lights from the windows. His wat", "eight minutes past three", ". So they would all be closeted now in solitary meditation waiting for the four o’clock summons to announce their final votes.", "The Black Tower", "P.D. James"},
    /* 15:09 */
    {"“And now I must dash, Seb. I’m off to see my mother in Yorkshire, and if I don’t leave immediately I’ll miss the ", "3:09", " to Huddersfield. Do give your mother my kindest regards and wish her luck for the trial.”", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 15:10 */
    {"It was ", "ten after three", " when Miles drove into the park. He saw the Binghams’ black GMC pickup standing next to the pump. He pulled up beside it and almost before he came to ", "Staggerford", "Jon Hassler"},
    /* 15:11 */
    {"When Virginia entered the tea room at ", "eleven minutes past three", ", Giles gasped. No one would have thought it possible that this elegant woman was over sixty.", "This Was a Man", "Jeffrey Archer"},
    /* 15:12 */
    {"At ", "twelve minutes past three", ", an announcement came over the loudspeaker. “All those involved in the Cartwright case, please make their way back in to court number four, as the ju", "A Prisoner of Birth", "Jeffrey Archer"},
    /* 15:13 */
    {"The lift moved. It was ", "thirteen minutes past three", ". The bell gave out its ping. Two men stepped out of the lift, Alan Norman and another man. Tony Blair walked into the office.", "Virtual Assassin", "Simon Kearns"},
    /* 15:14 */
    {"A signal sounded. “There’s the ", "3.14", " up,” said Perks. “You lie low till she’s through, and then we’ll go up along to my place, and see if there’s any of them strawberries ripe what I tol", "The Railway Children", "Edith Nesbit"},
    /* 15:15 */
    {"A ", "quarter after three", ". There was time to check with the local morgues to see if they had turned up any likely John Does - who knew, my search might be over before the day’", "Storm Front", "Jim Butcher"},
    /* 15:16 */
    {"The Nimrod rendezvoused with the light aircraft at ", "1516", " GMT.", "The Crow Road", "Iain Banks"},
    /* 15:17 */
    {"Romanov checked the clock on the wall: ", "three-seventeen", ". He couldn’t believe he would need close to two hours to find out what was in the five boxes. The two Herr Bischoffs bowed and left.", "A Matter of Honor", "Jeffrey Archer"},
    /* 15:18 */
    {"The graphic film is already wrinkling: the eagle has a broken wing; the hour hand is kinked. It is ", "eighteen minutes past three", ".", "Fairyland", "Paul J. McAuley"},
    /* 15:19 */
    {"At ", "nineteen minutes past three", " Cecily Thorogood, still self-possessed, but no longer very prettily clad, was submerged in the chilly Atlantic up to her shoulders and clinging to th", "The Long Trick", "Lewis Anselm da Costa Ritchie"},
    /* 15:20 */
    {"James jammed his trilby over his ears, looked the other way and passed the time by chatting to Sam O’Flaherty about the ", "3:20", ", the King George VI and Queen Elizabeth Stakes.", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 15:21 */
    {"", "3:21 P.M.", " “Let them go,” Ramirez said. “We have what we need.” He bent down and picked up the box.", "Project Cyclops", "Thomas Hoover"},
    /* 15:22 */
    {"Ruth finally walked through the door at ", "3:22 P.M.", " “Any messages?” she asked the receptionist.  “No,” replied the girl, “but there is a lady waiting to see you.”", "False Impression", "Jeffrey Archer"},
    /* 15:23 */
    {"", "Three twenty-three", "! Is that all? Doesn’t time - no, I’ve already said that, thought that. I sit and watch the seconds change on the watch. I used to have a limited edit", "Espedair Street", "Iain Banks"},
    /* 15:24 */
    {"The organist, in his incredulous relief, made a horrible mess of the first bars of the wedding march. It was ", "twenty-four minutes past three", " before Jimmy mouthed the first sentence of the day that even he was unable to shorten.  “I do,” he said.", "The Reginald Perrin Omnibus", "David Nobbs"},
    /* 15:25 */
    {"“Hmm, let’s see. It’s a three-line rail-fence, a, d, g…d-a-r-l…Got it: ‘Darling Hepzibah’ Hepzibah? What kind of name is that? ‘Will meet you ", "15.25", " train Didcot-Reading.’ Reading you all right, you idiots.”", "C", "Tom McCarthy"},
    /* 15:26 */
    {"It was almost ", "15.26", " so I sent a two-word message to Chris - “All OK” - then started walking purposefully towards the nearest Portakabin, trying not to dwell too much on ", "The Witness", "Simon Kernick"},
    /* 15:27 */
    {"At ", "three twenty-seven P.M.", ", the precise minute Albert had been born in 1907, the old man, surrounded by his five children, eleven grandchildren, and nineteen great-grandchildre", "The Queen's Birthday Telegram", "Jeffrey Archer"},
    /* 15:28 */
    {"“", "Three twenty-eight", "!” he cried, excitedly. “Didn’t I tell you! Who says we can’t keep time up here! She’ll run her plank ashore at three forty-five to the dot!”", "The Woman from Outside", "Hulbert Footner"},
    /* 15:29 */
    {"Wednesday ", "3:29 P.M.", "  “Michael, you look marvelous. It’s so good to see you again. I really mean that. The years have treated you well.” Eva Borodin leaned back again", "Project Daedalus", "Thomas Hoover"},
    /* 15:30 */
    {"“They will vote in favor,” Eliza said, her voice full of certainty. “Yes. Technically, the Congregation could reject a recommendation of the Counc", "three-thirty", " to record a message for the worlds. I have been preparing that here.”", "The Dark Foundations", "Chris Walley"},
    /* 15:31 */
    {"“At ", "three-thirty one and a half", " by my wrist watch–the only piece of jewelry, by the way, you’ve left me–I received, Lord Tawdry, this communication from the hospital cot of the Hono", "The Shriek: A Satirical Burlesque", "Charles Somerville"},
    /* 15:32 */
    {"At ", "3:32", " precisely, I noticed Kaitlyn striding confidently past the Wok House. She saw me the moment I raised my hand, flashed her very white and newly straig", "The Fault in Our Stars", "John Green"},
    /* 15:33 */
    {"Jon stepped out of the Peugeot and headed inside the Shrine of the Book, his heart throbbing a pulse he could feel down to his fingertips. A walk down", "3:33 PM", ".", "A Skeleton in God's Closet", "Paul L. Maier"},
    /* 15:34 */
    {"In fact, it wasn’t until the final result had been declared in Mulgelrie at ", "3:34 p.m.", " on the day after the election that the nation began to prepare itself for the first Labor government since Clement Attlee’s thirteen years before.", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 15:35 */
    {"Sasha was sitting in the corner of the railway carriage when the ", "3:35", " shunted out of Southampton station on its way to London. He stared out of the window but didn’t speak, because his mind was far away in his homeland.", "Heads You Win", "Jeffrey Archer"},
    /* 15:36 */
    {"A strange thought crossed his mind. He must remember to tell Clare that the top of Everest was about the same size as their dining-room table. George ", "3:36 P.M.", "", "Paths of Glory", "Jeffrey Archer"},
    /* 15:37 */
    {"The explosion was now officially designated an “Act of God”. But, thought Dirk, what god? And why? What god would be hanging around Terminal Two of He", "15.37", " flight to Oslo?", "The Long Dark Tea-Time of the Soul", "Douglas Adams"},
    /* 15:38 */
    {"Mendez took a marker and added to the line for the day Karly Vickers disappeared: ", "15:38", " traffic ticket issued by F. Farman.", "Deeper Than the Dead", "Tami Hoag"},
    /* 15:39 */
    {"I lived two lives in late 1965 and early 1963, one in Dallas and one in Jodie. They came together at ", "three thirty-nine", " in the afternoon of April 10.", "11/22/63", "Stephen King"},
    /* 15:40 */
    {"Why had nobody else arrived? Could he be too early? But no! They had said half past three and it was at least ", "twenty to four", ". He hastened towards the gate.", "Keep the Aspidistra Flying", "George Orwell"},
    /* 15:41 */
    {"At ", "15:41", " GMT, the Cessna’s engine began to cut out and the plane - presumably out of fuel - began to lose altitude", "The Crow Road", "Iain Banks"},
    /* 15:42 */
    {"Montoya gave his computer an order and the feed blurred to ", "3:42 p.m.", " Our vehicle came to the driveway three minutes later.", "Deadly Cross", "James Patterson"},
    /* 15:43 */
    {"He reached out a hand toward her, but she gave him such a terrible look that he pulled back and let her alone. At ", "three forty-three", ", she set her jaw and kept going.", "Doll Bones", "Holly Black"},
    /* 15:44 */
    {"The armed response team hastily assembled from Strängnäs arrived at Bjurman’s summer cabin at ", "3.44 p.m.", "", "The Girl Who Played with Fire", "Stieg Larsson"},
    /* 15:45 */
    {"Still, with that many acres of old vehicles, his chances looked pretty good. He glanced at his watch - ", "3:45 P.M.", "", "French Creek", "Peter Rennebohm"},
    /* 15:46 */
    {"I authorize you to leave this room at ", "fourteen minutes to four", ". Not a moment before fourteen minutes to four. . . Is it understood?", "The Blonde Lady", "Maurice LeBlanc"},
    /* 15:47 */
    {"", "Three forty-seven", ". He estimated that he still had at least another twenty minutes before the bridge party would begin to break up.", "As the Crow Flies", "Jeffrey Archer"},
    /* 15:48 */
    {"At ", "15:48", " the satellite passed out of the “area of interest” determined by the Madrid computer.", "Doomsday Ultimatum", "James Follett"},
    /* 15:49 */
    {"", "3.49 p.m.", " Get off school bus at home", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 15:50 */
    {"Romanov paced up and down the small anteroom impatiently, but the secretary did not return until the hands on the clock were in a straight line. At ", "three-fifty", ", Romanov was ushered into the chairman’s room.", "A Matter of Honor", "Jeffrey Archer"},
    /* 15:51 */
    {"Date of the telegram, Rome, November 24, ten minutes before twenty-three o’clock. The telegram seems to say, “The Sovereigns and the Royal Children ex", "fifty-one minutes after fifteen o’clock", ".”", "Italian Without a Master", "Mark Twain"},
    /* 15:52 */
    {"He came to a curve, and there was the lay-by, just where McCready had said it would be. He checked his watch; ", "eight minutes to four", ". The road was empty.", "The Deceiver", "Frederick Forsyth"},
    /* 15:53 */
    {"It was like the clouds lifting away from the sun. Jodie glanced at Reacher. He glanced at the clock. ", "Seven minutes to four", ". Less than three hours to go.", "Tripwire", "Lee Child"},
    /* 15:54 */
    {"We were visible in the lower part of the frame of the feed from the east side of Eleventh at ", "3:54 p.m.", " Two minutes passed and there it was a placard with the SHOOT THE RICH graffiti on it held by a guy in an LA Dodgers cap, dark sunglasses, a khaki-gre", "Deadly Cross", "James Patterson"},
    /* 15:55 */
    {"", "3.55 p.m.", " Give Toby food and water", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 15:56 */
    {"", "Four minutes to four", ". Newman sighed again, lost in thought.", "Tripwire", "Lee Child"},
    /* 15:57 */
    {"The clerk had stepped into the hall, and when he came leisurely in at ", "three minutes to four", ", Caxton discovered that he had written his petition on the back of a blank marriage liscense.", "The Colonel's Dream", "Charles W. Chesnutt"},
    /* 15:58 */
    {"Punctuality is an obsession with the Japanese, so Anna was not surprised when a smartly dressed lady appeared at ", "two minutes to four", ", bowed, and invited Anna to follow her. She too looked at the wooden box, but showed no reaction other than to ask, “Would you like it to be taken to", "False Impression", "Jeffrey Archer"},
    /* 15:59 */
    {"He was walking through the gate in the Gilson hedge at ", "one minute to four", ". But he had reached Queen Anne Hill at three. For an hour he had walked the crest road, staring at the steamers below, alternately gripping his h", "Free Air", "Sinclair Lewis"},
    /* 16:00 */
    {"At ", "four", " you can go into the greenhouse and get two dozen daffodils to remind us of spring, that there is a spring.", "Bright Valley of Love", "Edna Hong"},
    /* 16:01 */
    {"", "A little after four o’clock", ", Pippa meandered over to Dot’s house carrying a bottle of wine she had been keeping in reserve and wondering if she could possibly be pregnant in spi", "The Private Lives of Pippa Lee", "Rebecca Miller"},
    /* 16:02 */
    {"I’d just looked up at the clock, to make sure time wasn’t getting away from me, when I heard the shot. It was ", "two minutes after four", ". I didn’t know what to do.", "Southern Ghost", "Carolyn G. Hart"},
    /* 16:03 */
    {"Rose Rennick arrived ", "a few minutes after four", ", accompanied by two small dogs and wearing an outrageously large hat.", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 16:04 */
    {"Krantz didn’t stir for the next two hours, aware that two of the guards would be waiting impatiently to accompany her to the bathroom and collect thei", "four minutes past four", ", not before, when one would receive forty dollars, and he would make sure that the other got a packet of Benson &amp; Hedges.", "False Impression", "Jeffrey Archer"},
    /* 16:05 */
    {"I was standing at the top of the long flight, overlooking the red brick buildings that walled the snow-filled quad and preparing to catch the trolley ", "Five past four", ".”", "The Bell Jar", "Sylvia Plath"},
    /* 16:06 */
    {"At ", "six minutes after four", ", Benny’s Cadillac pulled up in front of Mr. Botelia’s store, and Benny’s mother stepped out of the car with Penelope, who was gnawing on the tip of a", "Follow Me: A Novel", "Joanna Scott"},
    /* 16:07 */
    {"At ", "seven minutes past four", " radio silence was broken with the five words, “Shoplifter apprehended, repeat Shoplifter apprehended.”", "First Among Equals", "Jeffrey Archer"},
    /* 16:08 */
    {"At ", "eight minutes past four", ", the jury filed back into their places and this time Alex noted that their expressions had changed from blank to bemused. Mr. Justice Sackville had n", "A Prisoner of Birth", "Jeffrey Archer"},
    /* 16:09 */
    {"“You can take the 3:17 to Peterborough, where you’ll have to change and catch the ", "4:09", " for Doncaster, then change again. You’ll arrive in Hull at 6:32.”", "Dougie Mortimer's Right Arm", "Jeffrey Archer"},
    /* 16:10 */
    {"“I don’t like this waiting,” he said. She smiled. “You’d make a terrible PI.” “What time is it?” “", "Four-ten", ". Fifteen minutes later than the last time you asked.”", "Copper River", "William Kent Krueger"},
    /* 16:11 */
    {"", "4:11 P.M.", " Thurs. A Huey helicopter flies east overhead as the last of the U.S. Marines make ready to leave the beach; a buzzard dangles in the thermals closer ", "Seek", "Denis Johnson"},
    /* 16:12 */
    {"Nigel Trentham and his lawyer finally appeared at ", "twelve minutes past four", "; neither of them seemed to feel it was necessary to apologize for their lateness.", "As the Crow Flies", "Jeffrey Archer"},
    /* 16:13 */
    {"But at precisely ", "4.13 pm", ", the fifty thousand spectators saw the totally unexpected happen, before their very eyes. From the most crowded section of the southern grandstand, a", "Aunt Julia and the Scriptwriter", "Mario Vargas Llosa"},
    /* 16:14 */
    {"Then at ", "4.14 pm", " on March 12 I moved behind zinc-zirconium-not-to-be-revealed-compounds protecting me in this hill, and God have mercy but the struggle is just exchan", "Already Dead", "Denis Johnson"},
    /* 16:15 */
    {"Downstairs, the clock was striking ", "four-fifteen", ". They stopped for a moment in the kitchen so that she could look around. “Just when I left,” he said, nodding at the calendar by the refrigerator. “Y", "The Castle in the Attic", "Elizabeth Winthrop"},
    /* 16:16 */
    {"", "4.16 pm", " The terrace outside the bar is packed, and Igor feels proud of his ability to plan things, because even though he’s never been to Cannes before, he h", "The Winner Stands Alone", "Paulo Coelho"},
    /* 16:17 */
    {"Apparently the great Percy has no sense of humour, for at ", "four-seventeen", " he got tired of it, and hit Skinner crisply in the right eyeball, blacking the same as per illustration.", "A Prefect's Uncle", "P.G. Wodehouse"},
    /* 16:18 */
    {"", "4.18 p.m.", " Put Toby into his cage", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 16:19 */
    {"Jessica [", "4:19 PM", "] Don’t tease me like that. I haven’t been to a play in years. Charles [4:19 PM] Then it’ll be my treat. You and the hubby can have big fun on me.", "The Other Woman", "Eric Jerome Dickey"},
    /* 16:20 */
    {"“So, it was routinely tracked every fifty minutes. The last reported sighting was at ", "4:20 p.m.", " Central Menaya time. It was still coming sunward and nearly at the point of closest approach to Farholme - estimated to be at one hundred thousand ki", "The Shadow and Night", "Chris Walley"},
    /* 16:21 */
    {"", "4.21 pm", " As they started on, Doug picked up a twig and after rubbing it off, started to move one end of it inside his mouth. “What are you doing?” Bob", "Hunted Past Reason", "Richard Matheson"},
    /* 16:22 */
    {"Monday, ", "4.22 pm", " Washington, D.C. Paul Hood took his daily late-afternoon look at the list of names on his computer monitor.", "Balance of Power: Op-Center 05", "Tom Clancy, Steve Pieczenik, and Jeff Rovin"},
    /* 16:23 */
    {"They were hurrying west, trying to reach the river before sunset. The warming-related “adjustments” to Earth’s orbit had shortened the winter days, so", "4.23", ".", "A Visit from the Goon Squad", "Jennifer Egan"},
    /* 16:24 */
    {"Mike winked at Ashley and continued with the remaining greetings and hugs and handshakes. The time was ", "4:24", ". Six hours to go. The minutes seemed to just melt away.", "Teardrop", "Travis Thrasher"},
    /* 16:25 */
    {"He jumped off at St. Paul’s and, although he walked slowly, he was standing outside Kaufman’s bank on Cheapside by ", "4:25", ".", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 16:26 */
    {"It seemed all wrong to have thought of such a thing. She thought, “I don’t know him. Nor does he know me. Nor ever shall we.” She put her bare hand in", "twenty-six minutes after four", ".", "Catch-As-Catch-Can", "Charlotte Armstrong"},
    /* 16:27 */
    {"Still no sign of Juliet. Patricia gave a surreptitious glance at her watch; ", "twenty-seven minutes past four", " - no! nearly twenty-eight past - Oh, hurry up, Juliet, hurry up, do!", "Visitors for the Chalet School", "Elinor Brent-Dyer"},
    /* 16:28 */
    {"Same day: ", "4.28 pm", "- Right turn at the second bus stop after the gas station. I stopped the car at the first ward post office and inquired at the corner tobacconists. Mr", "The Ruined Map: A Novel", "Kobo Abe"},
    /* 16:29 */
    {"October 21, 2007, ", "4:29 pm", ". The phone was red. And what William hated most about it, besides the fact that it was inconveniently mounted on a wall in a tight corner (and at a s", "Believing Cedric", "Mark Lavorato"},
    /* 16:30 */
    {"“But I believe,” he pulled out his watch, “I can spend an hour with you. It’s ", "half-past four", " now. If only I’d been something, a landowner, a father, a cavalry officer, a photographer, a journalist … I am nothing, no specialty, and sometimes I", "Crime and Punishment", "Fyodor Dostoyevsky"},
    /* 16:31 */
    {"From: Renee Greene – August 5, 2011 – ", "4:31 PM", " To: Shelley Manning Subject: Re: All Access What should I be worried about, then? JUST KIDDING. You’re right. Well, I gotta run, my groupie friend. I", "Click: An Online Love Story", "Lisa Becker"},
    /* 16:32 */
    {"", "4.32 pm", ". Now the eight Marines next to us leave their emplacement and file quickly past, the last saying, “Go! Go! Go!” They break into a run.", "Seek", "Denis Johnson"},
    /* 16:33 */
    {"At ", "4.33 pm", ", a short bald man puffing on a cigar arrived at the library. He approached a huge cabinet storing thousands of alphabetically arranged cards and slid", "Havana World Series", "José Latour"},
    /* 16:34 */
    {"A bedroom stocked with all the ordinary, usual things. There was a wardrobe in the corner. A bedside table with a collection of water glasses of varyi", "4.34 p.m.", "", "The Raw Shark Texts", "Steven Hall"},
    /* 16:35 */
    {"“The plane you require does not leave Sheremetyevo Airport until ", "four thirty-five", ". In any case, I have already booked two seats on it for you.” “Two?” inquired Romanov. “You will obviously need an expert to accompany you, u", "A Matter of Honor", "Jeffrey Archer"},
    /* 16:36 */
    {"They watched their friend through the glass cover; the heaving of the chest became less and less, the breathing lower and lower, while a purple hue se", "thirty-six minutes past four", ", the last division of the wheel had been reached.", "A.D. 2000", "Alvarado M. Fuller"},
    /* 16:37 */
    {"Susan had delivered two boys, Nat at ", "4:37", " and Peter at 4:43 that afternoon. For the next hour, the parents took turns cuddling them, until Dr. Greenwood suggested that perhaps mother and babi", "Sons of Fortune", "Jeffrey Archer"},
    /* 16:38 */
    {"At ", "4:38", ", Seb marched into the bank and said to the receptionist, “I have an appointment with Mr. Kaufman.”", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 16:39 */
    {"He looked at the clock on his desk: ", "4:39", ". “Get me the checkpoint at Khalis,” he instructed the young Lieutenant.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 16:40 */
    {"Kaufman placed his hands together as if in prayer, and when his prayer was answered, he said, “I’ll need to make a few phone calls before I come to a ", "4:40", " tomorrow afternoon. If I’m convinced, we’ll take it from there.”", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 16:41 */
    {"She’d opened the door at ", "nineteen minutes to five", ", thinking she had some measure of control over her world. Now she knew it for the lie it was. Everything she once thought she knew was upside-down; e", "Who Do You Trust", "Melissa James"},
    /* 16:42 */
    {"In a dream Seymour walks beneath trees towards a cluster of white tents, but every time he takes step forward, the trail twists and the tents recede, ", "4:42 p.m.", " How long did he sleep?", "Cloud Cuckoo Land", "Anthony Doerr"},
    /* 16:43 */
    {"Susan had delivered two boys, Nat at 4:37 and Peter at ", "4:43", " that afternoon. For the next hour, the parents took turns cuddling them, until Dr. Greenwood suggested that perhaps mother and babies should be allow", "Sons of Fortune", "Jeffrey Archer"},
    /* 16:44 */
    {"At ", "sixteen minutes to five", " Mr. Beveridge stood by the side of Clankwood Avenue, comfortably wrapped in Dr. Escott’s fur coat, and smoking with the greatest relish one of Dr. Es", "The Lunatic at Large", "J. Storer Clouston"},
    /* 16:45 */
    {"“When did you say you were returning to Amsterdam?” “You know exactly when, because I told you: tomorrow morning.” “Can you get back earlier?”<b", "four forty-five p.m.", " today that would get me into Amsterdam just before six.”", "The Nameless Ones", "John Connolly"},
    /* 16:46 */
    {"At ", "4:46", " an obese, middle-aged man shuffled in. Wearing a starched guayabera and dark green pants, Ureña asked for a book on confectionery, then took a seat a", "The Havana World Series", "José Latour"},
    /* 16:47 */
    {"But maybe it was more than that, maybe Affenlight had erred badly somehow, because here it was 4:49 by his watch, ", "4:47", " by the wall clock, and Owen had not yet come.", "The Art of Fielding", "Chad Harbach"},
    /* 16:48 */
    {"By ", "four forty-eight", " the five-man team had her back again and the urgent struggle to save Ellen’s life continued. She’d now been undergoing surgery for the best part of t", "Taking Chances", "Susan Lewis"},
    /* 16:49 */
    {"Within weeks Tom was on the ", "4:49 P.M.", " train to New York every Friday afternoon, returning to Hartford on Monday morning. Su Ling kept asking for progress reports, but Nat seemed unusually", "Sons of Fortune", "Jeffrey Archer"},
    /* 16:50 */
    {"“The train standing at Platform 3,” the Voice told her, “is the ", "4.50", " for Brackhampton, Milchester, Waverton, Carvil Junction, Roxeter and stations to Chadmouth. Passengers for Brackhampton and Milchester travel at the ", "4.50 from Paddington", "Agatha Christie"},
    /* 16:51 */
    {"At ", "4:51", ", a figure in a cherry - red parka exits the library, pulls up her hood, and pushes a snow shovel up and down the front walk.", "Cloud Cuckoo Land", "Anthony Doerr"},
    /* 16:52 */
    {"The corrida was to begin at five o’clock. The five-footed beasts make a point of arriving at the latest at eight or seven minutes to: ritual again. At", "eight minutes to five", ", there they were. The urchins gave them a tap on the shoulder: another bit of ritual.", "Chaos and Night", "Henry De Montherlant"},
    /* 16:53 */
    {"It was so quiet in the post office that Trinidad could hear the soft tick of the clock’s second hand every time it moved. It was now ", "seven minutes before five", ".", "The Silence of Bonaventure Arrow", "Rita Leganski"},
    /* 16:54 */
    {"At ", "six minutes to five", ", he leaned forward and picked up the black phone. He dialed the number of an estate agent in Mayfair, and asked to speak to the senior partner.", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 16:55 */
    {"Darkness had fallen. Glancing at the dashboard, she saw that it was ", "four-fifty-five", ". She had been on the road for nearly three hours.", "The Private Patient", "P.D. James"},
    /* 16:56 */
    {"“I wish that stupid old judge would bestir himself,” replied Lord Charles, looking at his watch; “it wants ", "four minutes to five", ": he ’ll scarcely be in court before it strikes, and I shall lose a pony through it.”", "Roland Cashel", "Charles James Lever"},
    /* 16:57 */
    {"“", "Three minutes to five", ".” “Please hold on, Mr. Vaughan, there’s someone on the other line. I’ll only be a moment.” Kaufman placed the black receiver on his desk, picked ", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 16:58 */
    {"At a quarter to three Carol had left home; at half-past four she had created the Georgian town; at a quarter to five she was in the dignified poverty ", "two minutes to five", " a town of demure courtyards and welcoming dormer windows had been erected, and at two minutes past five the entire town was as flat as Babylon.", "Main Street", "Sinclair Lewis"},
    /* 16:59 */
    {"“", "One minute to five", ".” The needles flashed silver fire. They swam like a tiny school of metal fish in the darkening summer air.", "Embroidery", "Ray Bradbury"},
    /* 17:00 */
    {"The gloomy ", "five o’clock", " sky was such as you might see on any autumn afternoon. The few houses and the clumps of red or yellowish trees were in no way remarkable. Who could i", "Perelandra", "C.S. Lewis"},
    /* 17:01 */
    {"At ", "one minute past five", ", Beth left the museum, hailed a taxi and, after giving the driver her address, sat in the back surrounded by boxes and unashamedly shed a tear.", "Next in Line", "Jeffrey Archer"},
    /* 17:02 */
    {"“", "Two minutes past five", ".” “Then the deal is closed. And as long as I pay the remaining ninety percent within thirty days, Shifnal Farm is mine.”", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 17:03 */
    {"“Good evening, Mrs. Scheindlin,” the man said before departing. “Good evening, Chris. Say hello to the wife for me.” “I sure will. Thanks. Bye", "5:03", " when Elliot rested the handset in its cradle.", "Comrades in Miami: A Novel", "José Latour"},
    /* 17:04 */
    {"Frank Wamsley spotted his cousin Barbara and her husband and waved to them. Just ahead, he saw Marvin and his two friends. Suddenly the whole bridge c", "5:04 P.M.", " Steel screamed.", "The Mothman Prophecies", "John A. Keel"},
    /* 17:05 */
    {"At approximately ", "5:05 p.m.", " Joe became aware of a man standing close to the table, about two metres away, talking in Mandarin into a mobile phone. He was a middle-aged Han weari", "Typhoon", "Charles Cumming"},
    /* 17:06 */
    {"In her ledger the historic moment of delivery was later put at ", "six past five", ", which was a lie but gave it force.", "The Honourable Schoolboy", "John le Carré"},
    /* 17:07 */
    {"As I looked at its huge dial, and at the pendulum moving to and fro regularly and slowly in Space, as if its swinging meant to divide eternity, I saw ", "seven minutes past five", ".", "Nightmare Tales", "H.P. Blavatsky"},
    /* 17:08 */
    {"“The last communication we had with Dwight Sloane was yesterday. ", "Five-oh-eight P.M.", " Here.” He put his finger on a lake called Embarrass. “He should have checked in four hours later. He didn’t.”", "Boundary Waters", "William Kent Krueger"},
    /* 17:09 */
    {"She looked at her watch and saw it was ", "nine minutes past five", ". “It’s happening, Daddy! The sun’s going out!” “Yes,” he agreed.", "Gerald's Game", "Stephen King"},
    /* 17:10 */
    {"“It was still coming sunward and nearly at the point of closest approach to Farholme - estimated to be at one hundred thousand kilometers out - but wa", "5:10 p.m.", ", it expected to find it sunward from us, but it was absent from the predicted path.”", "The Shadow and Night", "Chris Walley"},
    /* 17:11 */
    {"At ", "eleven minutes past five", " Dick Bellamy stopped Melchard’s car outside the booking-office of somnolent Harthborough’s dead-alive station - the junction of the single-line track", "Ambrotox and Limping Dick", "Oliver Fleming"},
    /* 17:12 */
    {"“Well, here we are,” said Colonel Julyan, “and it’s exactly ", "twelve minutes past five", ". We shall catch them in the middle of their tea. Better wait for a bit.” Maxim lit a cigarette, and then stretched out his hand to me. He did not spe", "Rebecca", "Daphne du Maurier"},
    /* 17:13 */
    {"So at ", "17.13", " Callum Green was buying a necklace and something like a couple hours later he was dead.", "Lie in Wait", "G.J Minett"},
    /* 17:14 */
    {"“Do you know what time it is, Atticus?” she said. “Exactly ", "fourteen minutes past five", ". The alarm clock’s set for five-thirty. I want you to know that.”", "To Kill a Mockingbird", "Harper Lee"},
    /* 17:15 */
    {"It was only a ", "quarter past five", ", but the evening was as dark as midnight. And when he reached the edge of the porch the rain began falling.", "A Taste for Death", "P.D. James"},
    /* 17:16 */
    {"“I think the first one I remember happening was on the London Underground, Circle line, ", "17.16 p.m.", "” She went on to describe what had happened or not quite happened.", "Money Never Sleeps", "Stella Whitelaw"},
    /* 17:17 */
    {"And it was just ", "seventeen minutes past five", " when Dick French, hanging in a frenzy of anxiety over the paddock fence circling the inside of the mile oval, uttered something resembling a howl and", "The Flying Mercury", "Eleanor M. Ingram"},
    /* 17:18 */
    {"Lupin rose, without breaking his contemptuous silence, and took the sheet of paper. I remembered soon after that, at this moment, I happened to look a", "eighteen minutes past five", ".", "The Confessions of Arsène Lupin", "Maurice LeBlanc"},
    /* 17:19 */
    {"Scott eased himself into the corner before once again checking the little sulphur dots on his watch. It was ", "5:19", ". He and Hannah had been in the safe for an hour and seventeen minutes.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 17:20 */
    {"“I’m going to park here and walk in. I don’t want to drive into a zoo.” He glanced at his watch. “It’s only ", "five-twenty", ". Kidnapper’s call is supposed to come at six. We’ve got time.”", "Purgatory Ridge", "William Kent Krueger"},
    /* 17:21 */
    {"He next proceeded to examine seriatim the dead man’s pockets, turning each of them inside out and taking the contents, where they appeared adapted to ", "twenty-one minutes past five", " - when the catastrophe took place.", "The Ancestral Footstep", "Nathaniel Hawthorne"},
    /* 17:22 */
    {"“I expect she didn’t want Octavia to know that she’d called in her father, not until they’d worked out a plan. And I was the one who fixed the time. I", "seventeen-twenty-two", " which gets in to Waterloo at nineteen-twenty-nine.”", "A Certain Justice", "P.D. James"},
    /* 17:23 */
    {"“I was wondering if we could meet for a drink.” “What for?” “Just for a chat. Do you know the Royal batsman, near Central Station? We could me", "Five twenty-three", ",” I said, to exert some control over the situation.", "A Fraction of the Whole", "Steve Toltz"},
    /* 17:24 */
    {"At Baltimore, it was said, twelve hours after the passage of the sun of the meridian of Kilimanjaro, it was ", "5:24 P.M.", " It is impossible to describe the pangs which were produced at this moment. The most powerful of modern pens would be helpless at the task. The people", "Topsy-Turvy", "Jules Verne"},
    /* 17:25 */
    {"By ", "5:25", " neither of them was at his side and his famous “cool” was beginning to show distinct signs of steaming.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 17:26 */
    {"“There’s a train that leaves Totnes at ", "twenty-six minutes past five", " this afternoon,” I said, “and it reaches London at-”", "Wildtrack", "Bernard Cornwell"},
    /* 17:27 */
    {"One evening at ", "5:27", ", when Septimus was closing the file on the last claim for the day, his immediate superior, the deputy manager, called him in for a consultation.", "Broken Routine", "Jeffrey Archer"},
    /* 17:28 */
    {"And so, when he told her on May 15 at ", "5:28", " in the afternoon that he had to be moving on, she passed out. She was in his bed at the time.", "Smart Women", "Judy Blume"},
    /* 17:29 */
    {"“Well?” he said.   “It’s ", "twenty-nine minutes past five", ", Insert Name Here,” said the imp nervously.", "Thud!", "Terry Pratchett"},
    /* 17:30 */
    {"It was ", "half-past five", " before Holmes returned. He was bright, eager, and in excellent spirits, a mood which in his case alternated with fits of the blackest depression.", "The Sign of Four", "Sir Arthur Conan Doyle"},
    /* 17:31 */
    {"They discussed the transmission: which of their friends, they wondered, was responsible for it? But at ", "17:31", " Pick called back", "Heavy Water", "Martin Amis"},
    /* 17:32 */
    {"It was exactly ", "thirty-two minutes past five o’clock", " on the evening of Friday, December 9th, when the station-master at Anerly received the following communication by wire from the signal box at Froest ", "Cleek, the Master Detective", "Thomas W. Hanshew"},
    /* 17:33 */
    {"He and Lady Ursula were back at number sixty-two by ", "five thirty-three", ". He could remember the time exactly because he had looked at the car clock.", "A Taste for Death", "P.D. James"},
    /* 17:34 */
    {"“At five-thirty. I was here about ", "four minutes later", ". Judging by the appearance of the blood and the beginning of rigor in the side of the face, I guess", "Death in Holy Orders", "P.D. James"},
    /* 17:35 */
    {"At ", "5:35", ", he got word over the radio that Helmunth Hanover of the Aurora Sentinel had received a call from an anonymous spokesperson for the Minnesota Civilia", "Iron Lake", "William Kent Krueger"},
    /* 17:36 */
    {"“At that moment I looked again at my watch because I wanted to be back at the Cathedral as Evensong ended at about twenty to six in order to talk to t", "precisely twenty-four minutes before six", "?” “Exactly.”", "The Unburied", "Charles Palliser"},
    /* 17:37 */
    {"“Look, Lucille,” said Joe when Lucille strolled into the office at ", "5:37", ". “I don’t know what you said to this gal, but it seems to have had exactly the opposite of the desired effect. She’s got some bee in her bonnet about", "Lightning Rods", "Helen DeWitt"},
    /* 17:38 */
    {"And then I see something I recognise. Some little green digits, glowing in the blackness. It’s Ben’s alarm clock. Somehow I’m back here, in the apartm", "17:38", ". But that can’t be right. That’s the afternoon.", "The Paris Apartment", "Lucy Foley"},
    /* 17:39 */
    {"It’s ", "05:39", " so we can have dinner, it’s quick noodles. While they’re in the hot water, Ma finds hard words to test me from the milk carton like nutritional that ", "Room", "Emma Donoghue"},
    /* 17:40 */
    {"As no one had “any other business” to raise, I closed the meeting at ", "5:40", ", and suggested to Jeremy that he join Rosemary and me for dinner. I wanted to see them together.", "Trial and Error", "Jeffrey Archer"},
    /* 17:41 */
    {"“All right, people, let’s haul ass. Sunset’s at ", "17:41", " and we’ve got twenty-three k to go.” Staff Segeant Beyn got to his feet and the platoon followed.", "The Heart of Valor", "Tanya Huff"},
    /* 17:42 */
    {"“Well, they set sail, and after going ever so many thousand miles, or hundred - I forget which, but it doesn’t matter- a great storm arose, a typhoon ", "forty-two minutes past five", ", on the sixth day of the week.”", "The Dodge Club; Or, Italy in MDCCCLIX", "James De Mille"},
    /* 17:43 */
    {"“I always prefer to travel on a British carrier,” Don Pedro told the purser as they were shown to their seats in first class. The Boeing Stratocruiser", "5:43 p.m.", ", just a few minutes behind schedule.", "Best Kept Secret", "Jeffrey Archer"},
    /* 17:44 */
    {"Janice is not waiting for him in the lounge or beside the pool when at last ", "around 5.45", " they come home from playing the par-5 eighteenth. Instead one of the girls in their green and white uniforms comes over and tells him that his wife w", "Rabbit Is Rich", "John Updike"},
    /* 17:45 */
    {"“A ", "quarter to six", ",” answered the midwife. “And what if I really am dying?” thought Olga Mihalovna, looking at her husband’s head and the window-panes on which the ", "The Party", "Anton Pavlovich Chekhov"},
    /* 17:46 */
    {"At ", "fourteen minutes to six", " they walked into the director’s study, where a young lady of Sally’s age offered the guests a choice of dry sherry or orange juice.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 17:47 */
    {"“Then I take it the matter is practically concluded,” said the clergyman. “And that you very properly submit to return to your proper home. And now, i", "thirteen minutes to six", ",” said Widgery, unfolding a time table.", "The Wheels of Chance: A Bicycling Idyll", "H.G. Wells"},
    /* 17:48 */
    {"Father came home at ", "5:48 p.m.", " I heard him come through the front door. Then he came into the living room. He was wearing a lime green and sky blue check shirt and there was a doub", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 17:49 */
    {"", "5:49 P.M.", ", SUNDAY, JUNE 8TH, 1924 WHEN ODELL ARRIVED back at Camp IV, he was unable to conceal his excitement. He crawled into Norton’s tent and told him what ", "Paths of Glory", "Jeffrey Archer"},
    /* 17:50 */
    {"He glanced up at the clock above the door: ", "ten to six", ". Young Kevin would appear through that door at any moment and ask if he would be kind enough to move on.", "The Grass is Always Greener", "Jeffrey Archer"},
    /* 17:51 */
    {"She read through the first page slowly and made of a couple of emendations, aware that any mistake made hastily on a Friday evening could be regretted", "5:51", ".", "Never Stop on the Motorway", "Jeffrey Archer"},
    /* 17:52 */
    {"It was ", "eight minutes to six o’clock", ". “I must get him,” he told the telephone girl for the dozenth time.  “Sorry- no one will answer,” she said wearily.", "Jimmy Kirkland and the Plot for a Pennant", "Hugh S. Fullerton"},
    /* 17:53 */
    {"“That boy will be spoiled, as sure as I go on springs; he’s made such a lot of. Have you been regulated?” “I should think I have!” exclaimed I, in", "Seven minutes to six", ".”", "The Adventures of a Three-Guinea Watch", "Talbot Baines Reed"},
    /* 17:54 */
    {"It was ", "5:54 p.m.", " when Father came back into the living room. He said, “What is this?” but he said it very quietly and I didn’t realise that he was angry because he wa", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 17:55 */
    {"One, two, three, four, five, six… She wound each clock in turn, three turns each, putting just enough power in the springs to get them ticking in time", "five minutes to six", ". Five minutes before Mr. Westcott would arrive to inspect his clocks. Helena swallowed. She could hear footsteps thundering in the room below and the", "The House of One Hundred Clocks", "A.M. Howell"},
    /* 17:56 */
    {"Now, sir, the hand wants ", "four minutes to six", ". If the hour strike before you call yourself a wanton, gratuitous calumniator, I’ll flog you round the room.", "The Knight of Gwynne", "Charles James Lever"},
    /* 17:57 */
    {"At ", "three minutes to six", ", despite there still being no sign of Sally, the director suggested they should all make their way to the Great Hall.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 17:58 */
    {"Then I notice the windows: they’re shiny dark. ", "17:58", ", insists my watch. It can’t be. It’s only just gone four. I peer around my tormentor’s belly to find Immaculée Constantin, but she’s gone.", "Bone Clocks", "David Mitchell"},
    /* 17:59 */
    {"At ", "one minute to six", ", the director led the guest of honor onto the stage. He watched the four hundred girls rise and applaud him in what the director would have described", "Honor Among Thieves", "Jeffrey Archer"},
    /* 18:00 */
    {"“I haven’t been to church in over a year.” “Finally worried about your soul?” “Please,” Cork said “Of course we can talk. When?” “Tomo", "six", ",” the priest suggested. “My office.” “I’ll be there,” Cork promised.", "Iron Lake", "William Kent Krueger"},
    /* 18:01 */
    {"At ", "one minute past six", ", he turned to Tom and said, “Hi, I’m Nat Cartwright and…”", "Sons of Fortune", "Jeffrey Archer"},
    /* 18:02 */
    {"“Incidentally, confirmed by a record of a small and poorly defined shallow-focus earthquake around two hundred and fifty kilometers north of Herrandow", "6:02 p.m.", " But there is a major problem.”", "The Shadow and Night", "Chris Walley"},
    /* 18:03 */
    {"Jarrod stared at the clock on his computer. It said ", "6:03", ". Outside his office window it was dark. It felt as if someone had sucked all the oxygen from the room and he took an extra breath before responding.", "All the Little Pieces", "Jilliane Hoffman"},
    /* 18:04 */
    {"“We will make record of it, my Rosannah; every year, as this dear hour chimes from the clock, we will celebrate it with thanksgivings, all the years o", "Four minutes after six", ", in the evening, my Rosannah…”", "The Loves of Alonzo Fitz Clarence and Rosannah Eth", "Mark Twain"},
    /* 18:05 */
    {"", "6:05 p.m.", " Wonder where everybody is? I suppose they are all out with their boyfriends or have gone home to their families.", "Bridget Jones's Diary", "Helen Fielding"},
    /* 18:06 */
    {"According to the Book of Revelation, the great beast’s number is 666. So that exact time would be ", "six minutes past six", " on the sixth of the sixth, sixty-six. Double whammy.", "A Dog Called Demolition", "Robert Rankin"},
    /* 18:07 */
    {"The minutes ticked by. The silence in the room roared in their ears. At ", "seven minutes past six", ", Charles’s phone rang.", "The Jury", "Fern Michaels"},
    /* 18:08 */
    {"", "6:08 p.m.", " The code-word “Valkyrie” reached von Seydlitz Gabler’s headquarters", "The Night of the Generals", "Hans Hellmut Kirst"},
    /* 18:09 */
    {"Here I am, at ", "nine minutes past six", " on a drizzly Saturday evening, with every intention of writing a book in one sitting.", "Life With No Breaks", "Nick Spalding"},
    /* 18:10 */
    {"‘I’d like to see your passenger list for yesterday afternoon’s ", "6.10", " flight for Brussels.’", "Over My Dead Body", "Jeffrey Archer"},
    /* 18:11 */
    {"The first explosion occurred at ", "eleven minutes past six", ". The chart-house and part of the bridge were blown to pieces. Three dull, splintering crashes ensued in rapid succession, proving beyond question tha", "West Wind Drift", "George Barr McCutcheon"},
    /* 18:12 */
    {"Bill Russell left the office at ", "6:12", " that evening, and never entered the building again.", "Sons of Fortune", "Jeffrey Archer"},
    /* 18:13 */
    {"It’s ", "06:13", ", that’s getting nearly to be the evening. Ma says I really should be wrapped up in Rug already, Old Nick might possibly come in early because of me b", "Room", "Emma Donoghue"},
    /* 18:14 */
    {"“Is he conscious? Has the ether—” “I can’t say as to that,” said Simmy cheerfully. “He’s been ba", "Six-fourteen", ". Nearly an hour and a quarter. They all say—”", "From the Housetops", "George Barr McCutcheon"},
    /* 18:15 */
    {"“", "Quarter past six", ",” said Tony. “He’s bound to have told her by now.”", "A Handful of Dust", "Evelyn Waugh"},
    /* 18:16 */
    {"The clock above the door said ", "sixteen minutes past six", ". The pictures showed the door opening and a rug coming in - just the rug, flat, held up perpendicular, hanging straight down. Of course there was som", "If Death Ever Slept", "Rex Stout"},
    /* 18:17 */
    {"The printed front of the card read Bernis Sand. On the back was written in pencil: your westbound tram stop at ", "18:17", ". There was no date or signature. At 18:17 Adele stepped out of the townhouse with Trovera at her side.", "The Way to Glory", "David Drake"},
    /* 18:18 */
    {"He glanced at his watch, ", "6.18 p.m.", ", and moved into first gear. He climbed off the bed, stripped off his clothes and threw them over a chair before going into the bathroom and taking a ", "Over My Dead Body", "Jeffrey Archer"},
    /* 18:19 */
    {"Gravesend’s a black cloud. Vinny and Stella and Mam are in it. Are it. My watch says ", "18:19", " and the Captain Marlow’ll be cheerful and chattery as the evening regulars drift in.", "The Bone Clocks", "David Mitchell"},
    /* 18:20 */
    {"In Harley Street, Bond Street, the King’s Road and Magdalen College, Oxford, it was ", "6:20 P.M.", " Four men, unknown to each other, checked the market price of Prospecta Oil in the final edition of the London Evening Standard.", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 18:21 */
    {"5.20 pm - ", "6.21 pm", ": Miss Pettigrew found herself wafted into the passage. She was past remonstrance now, past bewilderment, surprise, expostulation. Her eyes shone. Her", "Miss Pettigrew Lives for a Day", "Winifred Watson"},
    /* 18:22 */
    {"", "18:22 GMT", " “The firearms squad is in place, sir,” said a lone voice over the intercom, sounding like a crack of thunder, after a couple of hours of silence.", "Nothing Ventured", "Jeffrey Archer"},
    /* 18:23 */
    {"A picnic lunch in the kitchen, a double bolt drawn across the front door just in case the impossible happened and Father came home from the bank befor", "twenty-three minutes past six", " in the evening.", "Light a Penny Candle", "Maeve Binchy"},
    /* 18:24 */
    {"We were cleared by the tower at ", "18:24", " and got airborne seven minutes after the scheduled departure time. The evening sky was almost clear, with a scattering of cumulous along the southern", "Quiller's Run", "Adam Hall"},
    /* 18:25 */
    {"Without preamble, Dalgliesh said, “Mrs. Tallulah Clutton, the housekeeper at the Dupayne Museum, has this afternoon recognized you as the motorist who", "six twenty-five", " on Friday the first of November. On that night two people were murdered at the museum, Dr. Neville Dupayne and Miss Celia Mellock.”", "The Murder Room", "P.D. James"},
    /* 18:26 */
    {"I checked the time on my mobile phone - ", "18:26 p.m.", "   “Do you want to grab a pizza?” Cara asked as she walked in twenty minutes later. I looked up at her. She shook her head smiling, questioning.", "Play With Me", "Ananth"},
    /* 18:27 */
    {"It was ", "6:27", ". In Frances Peverell’s flat the phone rang. As soon as James spoke her name she knew that something was wrong.", "Original Sin", "P.D. James"},
    /* 18:28 */
    {"At ", "6:28 p.m.", ", a “Breaking News Alert” from the Examiner flashed to mobile phones and computers throughout the Chicago area: “Thomas R. O’Sullivan III, youngest me", "The Ambition", "Lee Strobel"},
    /* 18:29 */
    {"For the next fifteen minutes he lugged the cases of wine and beer up the stairs, constantly stopping to check his watch, and at ", "6:29", " he opened the back door to find the German corporal jumping up and down and slapping his sides in an effort to keep warm.", "The Sins of the Father", "Jeffrey Archer"},
    /* 18:30 */
    {"", "SIX-THIRTY", " ON REACHER’S watch, the motion inside the truck changed. Six hours and four minutes they’d cruised steadily, maybe fifty-five or sixty miles an hour,", "Die Trying", "Lee Child"},
    /* 18:31 */
    {"I said we had better search the house to make sure whether he was there or not, and Mr. Hurst said he would come with me; so we all went over the hous", "six thirty-one", " train up to town.”", "The Eye of Osiris", "R. Austin Freeman"},
    /* 18:32 */
    {"As he stepped out of the great Gothic cathedral it started to rain. Septimus reluctantly undid his neatly rolled umbrella and, putting it up, dashed t", "6:32", ".", "Broken Routine", "Jeffrey Archer"},
    /* 18:33 */
    {"Every evening, Michel took the train home, changed at Esbly and usually arrived in Crécy on the ", "6.33 pm", " train where Annabelle would be waiting at the station.", "Atomised", "Michel Houellebecq"},
    /* 18:34 */
    {"So now I’m going to leave that old car standing on the tracks at Bridgeboro station, because I have to go downstairs to supper. Oh, boy, I hope the ", "six thirty-four", " express doesn’t come along and bump into it while I’m eating. I bet you’re all nervous and excited, hey?", "Roy Blakely, Lost, Strayed or Stolen", "Percy Keese Fitzhugh"},
    /* 18:35 */
    {"I swipe for the time with wet thumbs: ", "6:35 p.m.", " I’m early. Very early. I’d consider this a good thing if any part of my plan could be called that. I swallow. None of my plan is certain.", "Bath Haus", "P.J. Vernon"},
    /* 18:36 */
    {"Kaldren pursues me like luminescent shadow. He has chalked up on the gateway ‘96,688,365,498,702’. Should confuse the mail man. Woke 9:05. To sleep ", "6:36", ".", "The Voices of Time", "J.G. Ballard"},
    /* 18:37 */
    {"He checked his watch: ", "6:37", ". The first lot was due to come under the hammer at seven o’clock. He knew exactly how long it would take to walk from the Ritz to Christie’s, and as ", "Turn a Blind Eye", "Jeffrey Archer"},
    /* 18:38 */
    {"He took the same route every day, spoke to the same security guard for the same amount of time, took the same lift to the same floor, hung his same co", "18:38", " on a bad one.", "The Case of the Wayward Professor", "Gareth P. Jones"},
    /* 18:39 */
    {"At ", "twenty-one minutes to seven", ", Yuri will sit down at your table, or maybe at the one next to it. That will obviously depend on how busy the cafe is.", "Manhunt", "James Barrington"},
    /* 18:40 */
    {"It was ", "six-forty", " on the same Tuesday before George Chandler-Powell had finished his list of private patients at St. Angela’s Hospital. Pulling off his operating gown,", "The Private Patient", "P.D. James"},
    /* 18:41 */
    {"He made it to Grand Central well in advance. Stillman’s train was not due to arrive until ", "six forty-one", ", but Quinn wanted time to study the geography of the place, to make sure that Stillman would not be able to slip away from him.", "The New York Trilogy", "Paul Auster"},
    /* 18:42 */
    {"It was ", "six forty-two", ". Unless Emma was spending the weekend out of town she would probably be at home.", "A Taste for Death", "P.D. James"},
    /* 18:43 */
    {"Bev was no clock-watcher, but by ", "18.43", " she’d had enough. A stack of papers at her left elbow represented eliminations: calls put in, checks made, follow-ups done and dusted. At the right l", "Bad Press", "Maureen Carter"},
    /* 18:44 */
    {"It was ", "18:44", " when time stood still.", "The Book of Hours", "Anonymous"},
    /* 18:45 */
    {"“Let me see now. You had a drink at the Continental at six ten.” “Yes.” “And at ", "six forty-five", " you were talking to another journalist at the door of the Majestic?” “Yes, Wilkins. I told you all this, Vigot, before. That night.”", "The Quiet American", "Graham Greene"},
    /* 18:46 */
    {"When I heard the thump overhead, I did not bother to look up. I knew it was ", "fourteen minutes to seven", ".", "Tiffany Street", "Jerome Weidman"},
    /* 18:47 */
    {"“Should he fail to make an appearance,” Lamont added, his tone changing, “the Hawk’s orders couldn’t have been clearer. Abort. We’re not going to raid", "18:47", ".", "Hidden in Plain Sight", "Jeffrey Archer"},
    /* 18:48 */
    {"We were soon dashing quickly along the streets. I did not know Liverpool well, and consequently could not tell exactly where the man was going. When I", "twelve minutes to seven o’clock", "; these minutes were quickly flying, and still no station.", "A Master of Mysteries", "Robert Eustace"},
    /* 18:49 */
    {"", "6:49 p.m.", " Lieutenant-General Tanz escorted by a motorized unit, drove to Corps headquarters", "The Night of the Generals", "Hans Hellmut Kirst"},
    /* 18:50 */
    {"Finally a voice said, “Neither Mr. Clifton nor your daughter are on that flight, Mr. Ghuman, and the boarding desk has already closed. Do you want me ", "18:50", " flight?”", "Cometh the Hour", "Jeffrey Archer"},
    /* 18:51 */
    {"The square of light in the kitchen doorway had faded to thin purple; his watch said ", "6:51", ".", "Salem's Lot", "Stephen King"},
    /* 18:52 */
    {"As they passed the common a quick glance at the clock in the Town Hall gave them the time. It was just ", "eight minutes to seven", ". “You’ll be cold,” said Tom, as he noted that Willard had no overcoat on. “No, I won’t; not very. There wasn’t time to find anything.” Willar", "Benton's Venture", "Ralph Henry Barbour"},
    /* 18:53 */
    {"“Suit yourself. This is Liberty Hall. We ain’t got any rules.” He looked at his watch. “That clock on the mantel there is four minutes fast. It’s ", "seven minutes to seven", " by the right time. We’re having dinner at half-past seven, but you can come down just as soon as you feel like it.”", "Golden Fleece", "David Graham Phillips"},
    /* 18:54 */
    {"“I feel a little awkward,” Kay Randall said on the phone, “asking a man to do these errands … but that’s my problem, not yours. Just bring the supplie", "a few minutes before seven", ".”", "Bridging", "Max Apple"},
    /* 18:55 */
    {"“… You had no reason to think the times important. Indeed how suspicious it would be if you had been completely accurate.” “Haven’t I been?” “", "five to seven", " that you talked to Wilkins.” “Another ten minutes.”", "The Quiet American", "Graham Greene"},
    /* 18:56 */
    {"Then it was ", "6.56", ". A black Rover - a Rover 90, registration PYX 520 - turned into the street that ran down the left-hand side of The Bunker. It parked. The door on the", "Dreams of Leaving", "Rupert Thomson"},
    /* 18:57 */
    {"Folded in this triple melody, the audience sat gazing; and beheld gently and approvingly without interrogation, for it seemed inevitable, a box tree i", "three minutes to the hour; which was seven", ".", "Between the Acts", "Virginia Woolf"},
    /* 18:58 */
    {"Exactly where he’d seen the two figures, the time at which they continued up the mountain, and the fact that they appeared to be in no difficulty as t", "6:58 P.M.", "", "Paths of Glory", "Jeffrey Archer"},
    /* 18:59 */
    {"At ", "one minute to seven", ", Lieutenant Colonel Robertson marched up on to the stage, and everyone else in the room quickly fell silent and sprang to attention. He stopped in th", "The Sins of the Father", "Jeffrey Archer"},
    /* 19:00 */
    {"“It was about ", "seven o’clock", " and so still I felt that, if someone had spoken a mile away, I could have answered him.”", "A Month in the Country", "J.L. Carr"},
    /* 19:01 */
    {"The gates of the cemetary were closed at sundown; sundown took place that night at ", "one minute past seven", ", and the distance into town is considerable.", "The Filigree Ball", "Anna Katherine Green"},
    /* 19:02 */
    {"When Teddy Carella walkied into the squad room at ", "two minutes past seven", ", Peter Byrnes thought he would have a heart attack.", "Killer's Wedge", "Ed McBain"},
    /* 19:03 */
    {"There was trouble with the track. No one could give any idea when it would be put right. The train arriving at ", "three minutes past seven", " had been the last one in. Were all the gods of travel conspiring to thwart him?", "The Murder Room", "P.D. James"},
    /* 19:04 */
    {"Sunday evening at almost the same hour (to be precise, at about ", "7:04 p.m.", ") she rings the front door bell at the home of Walter Moeding, Crime Commissioner, who is at that moment engaged, for professional rather than private", "The Lost Honour of Katharina Blum", "Heinrich Böll"},
    /* 19:05 */
    {"I parked at a rental lot outside O’Hare about ", "five minutes after seven", ". I got out of the car with my staff and rod in hand. There was only one old light burning on the lot, but the moon had risen huge and bright, and I h", "Death Masks", "Jim Butcher"},
    /* 19:06 */
    {"The time on the clock was six minutes after seven p.m. That doesn’t conclusively prove that Sam Dillon was murdered at ", "seven-oh-six p.m.", ", but all other evidence would certainly corroborate that point.", "In the Company of Liars", "David Ellis"},
    /* 19:07 */
    {"Qantas Flight 102 touched down at Melbourne Airport at ", "seven minutes past seven", ". Charlie was the first off the aircraft, running as fast as he could, but having to lug Cathy’s picture under one arm slowed him down and made it pos", "As the Crow Flies", "Jeffrey Archer"},
    /* 19:08 */
    {"It was ", "eight minutes past seven", " and still no girl. I waited impatiently. I watched another crowd surge through the barriers and move quickly down the steps. My eyes were alert for t", "The Girl from East Berlin", "James Furner"},
    /* 19:09 */
    {"Wallander was lucky and managed to catch a taxi right outside. When he got to Rosengard it was ", "nine minutes past seven", ". He hoped that Mona was running late. But when he read the note on the door he realised that this was not the case.", "The Pyramid", "Henning Mankell"},
    /* 19:10 */
    {"A taxi drew up outside her former marital home at ", "7:10 p.m.", " Alex appeared a few moments later. He was wearing a dinner jacket boasting three campaign medals.", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 19:11 */
    {"Good, you said. Run, or you won’t get a seat. See you soon. Your voice was reassuring. ", "19:11", ":00, the clock said. I put the phone back on its hook and I ran. The seat I got, almost the last one in the carriage, was opposite a girl who started ", "The Whole Story and Other Stories", "Ali Smith"},
    /* 19:12 */
    {"At ", "twelve minutes past seven", ", in the kitchen, Kimberly was becoming anxious.", "The Private Patient", "P.D. James"},
    /* 19:13 */
    {"The train arrived at Kizil Arvat, two hundred and forty-two versts from the Caspian, at ", "thirteen minutes past seven", " in the evening instead of seven o’clock. The slight delay provoked thirteen objurgations from the baron, one for each minute.", "The Adventures of a Special Correspondent", "Jules Verne"},
    /* 19:14 */
    {"If he’d lived in New York and worked in an office, he might have thrived as the typical, over-martini’d, cheating husband, leaving every night on the ", "7:14", " to White Plains, a smudge of lipstick high on his neck, and a tide of lies to see him through to the next day.", "The Life and Opinions of Maf the Dog, and of his f", "Andrew O'Hagan"},
    /* 19:15 */
    {"“Your holiness,” he called. “Well?” “The horses are here; it’s time for the evening service.” “What o’clock is it?” “A ", "quarter past seven", ".”", "The Bishop", "Anton Pavlovich Chekhov"},
    /* 19:16 */
    {"AT ", "7:16 P.M.", ", LEAPMAN switched the light off in his office and stepped into the corridor. He closed his door but didn’t lock it. He walked toward the bank of elev", "False Impression", "Jeffrey Archer"},
    /* 19:17 */
    {"Colonel Putnis knocked on his door at ", "7.17 p.m.", " The car was waiting in front of the hotel, and they drove through the dark streets to police headquarters. It had grown much colder during the evenin", "The Dogs of Riga", "Henning Mankell"},
    /* 19:18 */
    {"“It’s now exactly ", "eighteen minutes past seven", ", according to Mr. Cartier.”  It was still raining outside; but a taxi drove up and a couple got out and the doorman protected Gretchen with a big", "Rich Man, Poor Man", "Irwin Shaw"},
    /* 19:19 */
    {"And it was me who spent about three hours this afternoon arguing one single contract. The term was best endeavors. The other side wanted to use reason", "seven-nineteen", ", and in eleven minutes I’m supposed to be halfway across town, sitting down to dinner at Maxim’s with my mother and brother Daniel. I’ll have to canc", "The Undomestic Goddess", "Sophie Kinsella"},
    /* 19:20 */
    {"Two million dollars had been delivered to Lindstrom’s home on Grace Cove at ", "seven-twenty P.M.", " It had come in large bundles of hundred-dollar bills, packed in two large metal cases, and accompanied by Lucky Knudsen and three additional state tr", "Purgatory Ridge", "William Kent Krueger"},
    /* 19:21 */
    {"Gripping her gym bag in her right hand, Aomame, like Buzzcut, was waiting for something to happen. The clock display changed to ", "7:21", ", then 7:22, then 7:23.", "1Q84", "Haruki Murakami"},
    /* 19:22 */
    {"Gripping her gym bag in her right hand, Aomame, like Buzzcut, was waiting for something to happen. The clock display changed to 7:21, then ", "7:22", ", then 7:23.", "1Q84", "Haruki Murakami"},
    /* 19:23 */
    {"Gripping her gym bag in her right hand, Aomame, like Buzzcut, was waiting for something to happen. The clock display changed to 7:21, then 7:22, then ", "7:23", ".", "1Q84", "Haruki Murakami"},
    /* 19:24 */
    {"“He will probably return with Mrs. Dashwood,” she said, “for early this morning he sent a telegram so that she take the ten-thirty-five train from Chi", "seven-twenty-four", ". Is there any news of Mr. Dashwood?” she added, her motherly face betraying keen anxiety.", "Out of Death's Shadow", "Nicholas Carter"},
    /* 19:25 */
    {"When the bishop led the three men on to the stage at ", "7:25 p.m.", ", it was the only time that night when everyone in the hall applauded. Giles took his seat and looked down at the packed audience. He estimated that o", "Best Kept Secret", "Jeffrey Archer"},
    /* 19:26 */
    {"Newman pointed up at the hotel. Under the eaves shards of ice a foot long projected downwards. A palisade of icicles. Inverted. The station was little", "19.26 hours", ".", "Terminal", "Colin Forbes"},
    /* 19:27 */
    {"The pilot welcomed them aboard and warned them there might be a slight delay. Dexter checked his watch: ", "7:27", ". He began drumming his fingers on the armrest that divided him from Scott.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 19:28 */
    {"“As you know, we’re on twenty-four hour call and I got here at ", "seven twenty-eight", ". We decided to start the investigation at once. The undertakers will collect the body as soon as you’ve finished.”", "The Murder Room", "P.D. James"},
    /* 19:29 */
    {"“I expect she didn’t want Octavia to know that she’d called in her father, not until they’d worked out a plan. And I was the one who fixed the time. I", "nineteen-twenty-nine", ".”", "A Certain Justice", "P.D. James"},
    /* 19:30 */
    {"When the news was over, Anderson told Gardener she was going to bed.  “At ", "seven-thirty", "?” “I’m still bushed.” And she looked it.", "The Tommyknockers", "Stephen King"},
    /* 19:31 */
    {"", "7:31 P.M.", " As another gust hit, Vance glanced up at the rigging, praying it would hang together. Instead of canvas, the wide, shallow square sail was made o", "Project Cyclops", "Thomas Hoover"},
    /* 19:32 */
    {"It’s ", "7:32 p.m.", ", and Marge sits beside Clay on one side of the interrogation room table. Luke and I sit opposite them. We’ve run through the preambles. The interview", "Beneath Devil’s Bridge", "Loreth Anne White"},
    /* 19:33 */
    {"At ", "thirty-three minutes past seven", " he stood on the platform of the station at Southampton - a clear hour before the train containing Owen could possibly arrive. Making a few inquiries ", "Desperate Remedies", "Thomas Hardy"},
    /* 19:34 */
    {"“You better not wait up, because if I fail, Simon, I’ll probably jump on top of you.” “Thanks for the warning, Mark. Tough it out, man.” Beaut", "7:34", ".", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 19:35 */
    {"“We’ve only got one chance of getting across that border,” said Scott, “so for now pull over into that clump of trees. We can’t risk going out onto th", "7:35", ".", "Honor Among Thieves", "Jeffrey Archer"},
    /* 19:36 */
    {"The time on the video recorder was ", "19.36", " when the back door slammed and Victor strode into the front room clutching a handful of something so unspeakably vile it defies description.", "One Foot in the Grave", "David Renwick"},
    /* 19:37 */
    {"“A ship is making an unauthorized departure from the main orbital terminal tonight at precisely ", "19:37", " hours. We need to produce a reaction from Orbital Defense which will appear to be a genuine response to an unauthorized seizure of a vessel.”", "Relic of Empire", "W. Michael Gear"},
    /* 19:38 */
    {"Wednesday ", "7:38 P.M.", "   “Michael! And Eva! Again, after so long. Pos iste! What a surprise!” The old Greek’s sunburned face widened into a smile, his gray mustache ope", "Project Daedalus", "Thomas Hoover"},
    /* 19:39 */
    {"At ", "7:39", " the aircraft taxied onto the runway to prepare for takeoff. When it stopped, Dexter asked the flight attendant what was holding them up.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 19:40 */
    {"They reckon the time was ", "twenty to eight", ". They can swear, sir, that the body wasn’t suspended then and that they saw no one on the forecourt.", "Original Sin", "P.D. James"},
    /* 19:41 */
    {"LIGHTING-UP TIME WAS ", "7:41 P.M.", " on September 25th. Krantz didn’t appear on the outskirts of Wentworth until just after eight.", "False Impression", "Jeffrey Archer"},
    /* 19:42 */
    {"He entered the saleroom at ", "7:42", ", and took his reserved seat, which he’d selected after some considerable thought. Three rows from the back on the left-hand side. He’d even practiced", "Turn a Blind Eye", "Jeffrey Archer"},
    /* 19:43 */
    {"In response to a hail from within the wall, several of the warders bent to the windlass, whereupon the portcullis scraped and groaned aloft, and the t", "7:43 p.m.", "", "A Knyght Ther Was", "Robert F. Young"},
    /* 19:44 */
    {"", "7:44 P.M.", " Vance watched as the Hind approached on the starboard side of the destroyer, heading straight f", "Project Cyclops", "Thomas Hoover"},
    /* 19:45 */
    {"“I imagine so. He died at night, or he was last seen alive by Grace Willson at ", "7:45 p.m.", " when he heard her confession. I suppose he died of boredom.”", "The Black Tower", "P.D. James"},
    /* 19:46 */
    {"", "7:46 P.M.", " “Right.” Alfred Konwitz snapped to attention. “Yes, sir.” He slammed down the phone and whirled around to Jack Mulhoney. “Full denial, sir. I", "Project Cyclops", "Thomas Hoover"},
    /* 19:47 */
    {"", "7:47 P.M.", " Vance watched as the frigate got off a warning tracer, but to no effect. The Hind ignored it, as a stream of 57mm rockets from under the chopper’", "Project Cyclops", "Thomas Hoover"},
    /* 19:48 */
    {"On the ride down in the elevator, Fenston was fascinated to see the low estimate for Caillebotte’s Street Sweepers. He had acquired the larger version", "7:48 P.M.", "", "False Impression", "Jeffrey Archer"},
    /* 19:49 */
    {"“When did you next see Dr. Wellesley?” “At just ", "eleven minutes to eight", ".” “Where?” “In the surgery.” “He came back there?” “Yes.” “How do you fix that precise time–eleven minutes to eight?” “Becaus", "In the Mayor's Parlour", "J.S. Fletcher"},
    /* 19:50 */
    {"Everything was arranged for them. A real limousine came at ", "ten minutes to eight", " and took them to the theater. It drew up under the marquee at exactly the right time, after the big stars and the director and the author and the gov", "A Late Encounter with the Enemy", "Flannery O'Connor"},
    /* 19:51 */
    {"Annie somehow managed to shower and change into a cocktail dress, while Fletcher paced around the room looking at his watch every few moments. He open", "7:51", ".", "Sons of Fortune", "Jeffrey Archer"},
    /* 19:52 */
    {"", "7:52 P.M.", " Vance pulled himself across the planking and stretched for a box of gear stowed beneath the stern platform. In it was a constant traveling compan", "Project Cyclops", "Thomas Hoover"},
    /* 19:53 */
    {"The plane swung around onto the take-off runway at 7:51, its jets revving before it moved slowly forward, then gathered speed. The wheels left the gro", "7:53", ".", "Honor Among Thieves", "Jeffrey Archer"},
    /* 19:54 */
    {"The body was found at ", "six minutes to eight", ". Doctor Young arrived some thirty minutes later. Just let me get that clear - I’ve a filthy memory.", "A Man Lay Dead", "Ngaio Marsh"},
    /* 19:55 */
    {"It was ", "seven fifty-five", " and Detective Inspector Kate Miskin and Detective Inspector Piers Tarrant were drinking together in a riverside pub between Southwark Bridge and Lond", "The Murder Room", "P.D. James"},
    /* 19:56 */
    {"I remember the cigarette in his hard face, against the now limitless storm cloud. Bernardo cried to him unexpectedly: “What time is it, Ireno?” Wi", "four minutes to eight", ", young Bernardo Juan Franciso.” His voice was shrill, mocking.", "Funes the Memorious-Labyrinths", "Jorge Luis Borges"},
    /* 19:57 */
    {"At ", "three minutes till eight", ", Laszlo and His Yankee Hussars set up onstage. While the band played their Sousa medley, Carter thoroughly checked his kit, stuffing his pockets with", "Carter Beats The Devil", "Glen David Gold"},
    /* 19:58 */
    {"He had to catch the conspirators alive, get them to testify against the Senator. The Director checked his watch with the clock on the Old Post Office ", "7:58", ".", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 19:59 */
    {"“It was right at ", "eight o’clock, maybe a minute before", ". I went into the demo room to see if I’d left my tin of polish there. And there was this bottle of milk on the trolley and I drank some of it. Just a", "Shroud for a Nightingale", "P.D. James"},
    /* 20:00 */
    {"It was still only ", "eight o‘clock", ". “Missis!” he cried. “We shall get home tonight! We shall be home for Christmas!” “Yes, Pongo,” said Missis gaily. But she did not feel as gay as", "The 101 Dalmatians", "Dodie Smith"},
    /* 20:01 */
    {"The Lenox Station was easily reached on time. The hands of the big clock were only at ", "one minute past eight", " when Cyrus entered. At the designated spot the messenger met him. Cyrus recognized the man as a porter on one of the trains of the road of which his ", "A Court of Inquiry", "Grace S. Richmond"},
    /* 20:02 */
    {"“Yes, I must go to the railway station, and if he’s not there, then go there and catch him.” Anna looked at the railway timetable in the newspapers. A", "two minutes past eight", ". “Yes, I shall be in time.”", "Anna Karenina", "Leo Tolstoy"},
    /* 20:03 */
    {"“Yes, well. Obviously she’s dead and it’s very recent. Within the last two hours, if you press me. But you must have come to that conclusion yourselve", "Three minutes after eight", ".”", "Death of an Expert Witness", "P.D. James"},
    /* 20:04 */
    {"The earth seems to cast its darkness upward into the air. The farm country is somber at night. He is grateful when the lights of Lankaster merge with ", "8.04", ".", "Rabbit, Run", "John Updike"},
    /* 20:05 */
    {"She asked her last question: “When you left by the Devereux Court gate at about ", "five minutes past eight", ", did you see anyone in Pawlet Court or entering Middle Temple?” Catherine said: “No one. Devereux Court and the passage out to the Strand were de", "A Certain Justice", "P.D. James"},
    /* 20:06 */
    {"Met by another Secret Service man also in dinner jacket. Also better tie. I give up. Escorted to elevator. Check watch: ", "8:06", ". Not bad. Enter West Sitting Hall. “Good evening, Madam President.”", "Shall We Tell the President?", "Jeffrey Archer"},
    /* 20:07 */
    {"And I could hear that there were fewer people in the little station when the train wasn’t there, so I opened my eyes and I looked at my watch and it s", "8:07 p.m.", " and I had been sitting on the bench for approximately 5 hours but it hadn’t seemed like approximately 5 hours, except that my bottom hurt and I was h", "The Curious Incident of the Dog in the Night-Time", "Mark Haddon"},
    /* 20:08 */
    {"Monday ", "8:08 P.M.", " He glanced at his watch, then looked out his smudgy hotel window and down at the Strand. Two more minutes and there should be a knock on the door", "Project Daedalus", "Thomas Hoover"},
    /* 20:09 */
    {"I have been drunk just twice in my life, and the second time was that afternoon; so everything that happened has a dim, hazy cast over it, although un", "after eight o’clock", " the apartment was full of cheerful sun.", "The Great Gatsby", "F. Scott Fitzgerald"},
    /* 20:10 */
    {"It is ", "ten minutes past eight", ". I must tell you how much I love you at ten minutes past eight on a Sunday evening, January 27th 1918.", "Letter to John Middleton Murry", "Katherine Mansfield"},
    /* 20:11 */
    {"The Hurleys arrived at ", "eleven minutes past eight", " precisely. When I opened the front door, Martin pushed Paige, nearly seven months pregnant and large, into the hall.   “Thought you could do with", "The Second Wife", "Elizabeth Buchan"},
    /* 20:12 */
    {"At ", "twelve minutes past eight o’clock", ", the embassy’s security gate slid open, and a black Mercedes sedan nosed into view. It turned left and passed within a few inches of the camera - so ", "The Fallen Angel", "Daniel Silva"},
    /* 20:13 */
    {"", "8:13 P.M.", " What a day! When Ally finally settled onto her couch, after giving Knickers a long walk, she was exhausted. She leaned back and kicked off her sh", "Syndrome", "Thomas Hoover"},
    /* 20:14 */
    {"When a call came through to Dilworth’s home number at ", "fourteen minutes past eight", " o’clock, Olbier and Jones reacted with far more excitement than the situation warranted because they were desperate for action.", "Watchers", "Dean Koontz"},
    /* 20:15 */
    {"By ", "8.15", " on Sunday night Theresa had finished the last of her long-deferred homework and thought she could safely put away her arithmetic book and tell her fa", "Devices and Desires", "P.D. James"},
    /* 20:16 */
    {"He kissed her hand and after a while went to get two more drinks. When he got back, it was ", "sixteen minutes past eight", ", and Lois was humming softly along with the jukebox", "The Rotters' Club", "Jonathan Coe"},
    /* 20:17 */
    {"", "20.17", " A red warning light failed to go on in the Drive Room, beginning a chain of events which would lead, in a further twenty-three minutes, to the total ", "Red Dwarf", "Grant Naylor"},
    /* 20:18 */
    {"", "2018 hrs", " Katya has arrived at the Odessa Hotel. Barley and Katya are talking in the canteen. Wicklow and one irregular observing. More.", "The Russia House", "John le Carré"},
    /* 20:19 */
    {"At ", "8:19", " she received a second phone call to let her know the plane had taken off from Amman with the “cargo” on board.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 20:20 */
    {"At each end of the forecourt the two great globes of light supported by bronze dolphins threw shining pools on the heaving surface of the water which ", "8:20", ".", "Original Sin", "P.D. James"},
    /* 20:21 */
    {"It was ", "twenty-one minutes past eight", ". The town clerk’s office would be open until nine o’clock. The day was Saturday and taxpayers came in to settle their assessments and water rents. Th", "The Fog", "William Dudley Pelly"},
    /* 20:22 */
    {"", "8:22 P.M.", " Eric Hamblin, formerly of Sweetwater, Texas, had worked as a guard for SatCom for the past two and a half years and he loved the job. He was twen", "Project Cyclops", "Thomas Hoover"},
    /* 20:23 */
    {"", "20.23", ". In a few minutes she would go down. She could have borrowed some mascara from her daughter Sally, but it was too late. She could have rung her mothe", "The Radiant Way", "Margaret Drabble"},
    /* 20:24 */
    {"Peach checked his watch. ", "8.24.", " If he wasn’t in a taxi in twenty minutes he’d be done for.", "Dreams of Leaving", "Rupert Thomson"},
    /* 20:25 */
    {"He already felt drunk enough at the thought of being with Sunny. He glanced at his watch. ", "Eight-twenty-five", ". He loosened his tie, dark yellow with a muted pattern and unbuttoned the top button of his blue shirt.", "It All Began in Monte Carlo", "Elizabeth Adler"},
    /* 20:26 */
    {"It was ", "twenty-six minutes past eight", ". Without hesitation he went to the cloakroom, and, producing a ticker, was handed a large valise, a rug, and a thick long ulster of dark tweed.", "The Temptress", "William Le Quex"},
    /* 20:27 */
    {"At ", "seven-and-twenty minutes past eight", " Mrs. Lofthouse was seated at Aurora’s piano, in the first agonies of a prelude in six flats; a prelude which demanded such extraordinary uses of the ", "Aurora Floyd", "Mary Elizabeth Braddon"},
    /* 20:28 */
    {"Still seated, Haver looked up at the clock and said out of the blue: “My father died exactly twenty-five years ago.” Lindell looked up. “Exactly?”", "Twenty-eight minutes past eight", ", on this exact date twenty-five years ago.”", "Stone Coffin", "Kjell Eriksson"},
    /* 20:29 */
    {"“", "Twenty-nine and a half minutes past eight", ", sir.” And then, from habit, he glanced at the clock in the tower, and made further oration. “By George! that clock’s half an hour fast! First time i", "The Four Million", "O. Henry"},
    /* 20:30 */
    {"The dogs gave up and started to wander by ", "8:30 P.M.", " John was numb by then. It was twenty degrees, and he was unsure how much longer he could stay on top of the truck exposed to the wind and cold.", "French Creek", "Peter Rennebohm"},
    /* 20:31 */
    {"The time display read ", "20:31", " on the same evening. Almost dusk. The scene was motionless save the soft rustling of leaves, but the rumble of a car engine and the crunch of tires o", "None So Blind", "Barbara Fradkin"},
    /* 20:32 */
    {"At the station he captured Miss Lantry out of the gadding mob at ", "eight thirty-two", ". “We mustn’t keep mamma and the others waiting,” said she. “To Wallack’s Theatre as fast as you can drive!”", "The Four Million", "O. Henry"},
    /* 20:33 */
    {"", "20.33", " Navigation officer Henri DuBois knocked his black cona coffee with four sugars over his computer console keyboard. As he mopped up the coffee, he not", "Red Dwarf", "Grant Naylor"},
    /* 20:34 */
    {"He wrote: “Cough (hacking): ", "20:34", " (Duration: 24 seconds)”", "The Bells", "Richard Harvell"},
    /* 20:35 */
    {"", "8:35 p.m.", " Hah! Found operating instructions under Hello! Right.", "Bridget Jones's Diary", "Helen Fielding"},
    /* 20:36 */
    {"", "20.36", " Rimmer stood in the main wash-room on the stasis deck and combed his hair.", "Red Dwarf", "Grant Naylor"},
    /* 20:37 */
    {"Pierce got to his feet and took his watch from his waistcoat, an incongruously clean gold object at the end of a soot-black chain. He snapped it open:", "8:37", ".", "The Great Train Robbery", "Michael Crichton"},
    /* 20:38 */
    {"And at ", "twenty-two minutes to nine", ", at the beginning of the third act, he stood up and, trying not to make too much noise, left the auditorium and walked up to the second floor.", "While the Women Are Sleeping", "Javier Marais"},
    /* 20:39 */
    {"", "8:39 P.M.", " Cally was thinking about how much she would love a pizza, heavy on the cheese and Italian sausage. No, just heavy on the cholesterol. Why was it ", "Project Cyclops", "Thomas Hoover"},
    /* 20:40 */
    {"“Actually, I was early. I didn’t want to make myself conspicuous loitering in the passage, so I killed five minutes walking along the Strand. I was ou", "eight-forty", ". Venetia never came.”", "A Certain Justice", "P.D. James"},
    /* 20:41 */
    {"It’s ", "08:41", " and I’m in Bed practicing. Ma’s filled a plastic bag with really hot water and tied it tight so none spills out, she puts it in another bag and ties ", "Room", "Emma Donoghue"},
    /* 20:42 */
    {"“Yeah, I was just thinking . . .” Shan stole a glance at the pendulum wall clock. ", "Eight forty-two", ". Eighteen minutes before he’d be escorted back. “I’m worried I left the drip hose on. If Ranger Roy gets here early, tell him I’ll be back in a few.”", "The Edge of Lost", "Kristina McMorris"},
    /* 20:43 */
    {"“Either way, he mustn’t be allowed to return to the White House.” The line went dead. Cavalli knew that his father was right on both counts. Cavalli c", "8:43", ".", "Honor Among Thieves", "Jeffrey Archer"},
    /* 20:44 */
    {"The clock’s pendulum beat every second with mathematical regularity, and each player could count every sixtieth of a minute as it struck his ear. “", "8.44!", "” said John Sullivan, in a voice that betrayed his emotion. Only one minute more and the wager would be won.", "Around the World in Eighty Days", "Jules Verne"},
    /* 20:45 */
    {"When it got to be ", "a quarter to nine", " and still no one had shown up, Gardener began to wonder if maybe they were quitting. He toyed with the idea as he sat in Bobbi’s rocker on the porch,", "The Tommyknockers", "Stephen King"},
    /* 20:46 */
    {"And then he walked into the bedroom and saw the one clue that confirmed that Tina had been in the apartment on the evening of 9/11. By the side of Ann", "8:46", ".", "False Impression", "Jeffrey Archer"},
    /* 20:47 */
    {"It read ", "20:47", " on the cooker clock when Fliss heard the jangle of Ben’s keys in the door. Somewhere along the line, her husband had stopped making any effort.", "All That Is Left of Us", "Catherine Miller"},
    /* 20:48 */
    {"“It only wants ", "twelve minutes to nine", ",” Constance pointed out. “Well, what if it does?”", "The Old Wives' Tale", "Arnold Bennett"},
    /* 20:49 */
    {"At ", "8:49", " there was a loud rap on the door, and Sir Hamish muttered an inaudible reproach as David Heath went to open it. He found his contact standing there.", "A Matter of Principle", "Jeffrey Archer"},
    /* 20:50 */
    {"He rang up his servant, dressed in haste, and went out onto the steps, completely forgetting the dream and only worried at being late. As he drove up ", "ten minutes to nine", ".", "Anna Karenina", "Leo Tolstoy"},
    /* 20:51 */
    {"I stayed watching the polestar from ", "nine minutes to nine", " until ten past, tilting my head back till it hurt, fighting off dizziness and not taking my eyes off the distant, twinkling light which is our rendez", "Belle du Seigneur", "Albert Cohen"},
    /* 20:52 */
    {"“That’d be the ", "8:52", ", change at Doncaster and Peterborough. You should be back in Cambridge just after midnight.”", "Dougie Mortimer's Right Arm", "Jeffrey Archer"},
    /* 20:53 */
    {"Only ", "eight fifty-three", ". The partners’ decision meeting starts in seven minutes. I’m not sure I can bear this.", "The Undomestic Goddess", "Sophie Kinsella"},
    /* 20:54 */
    {"I tried to restart our dinner-table conversation, which had been about the validity of I.Q. tests, but he was back in his funk again, and I didn’t fee", "six minutes to nine", "; now maybe we’d get some action.", "Death on Deadline", "Robert Goldsborough"},
    /* 20:55 */
    {"Sitting on his bed in the spotless, white-walled room of the disease isolation unit, Merral D’Avanos looked up at the wall clock. It was ", "five to nine", ".", "The Dark Foundations", "Chris Walley"},
    /* 20:56 */
    {"“No. 7 berth—a second-class. The gentleman has not yet come, and it is ", "four minutes to nine", ".”", "Murder on the Orient Express", "Agatha Christie"},
    /* 20:57 */
    {"She points up at Watch that says 08:57, that’s ", "only three minutes before nine", ". So I run into Wardrobe and lie down on my pillow and wrap up in Blanket that’s all grey and fleecy with the red piping.", "Room", "Emma Donoghue"},
    /* 20:58 */
    {"“What time is it?” she asked, quiet, definite, hopeless. “", "Two minutes to nine", ",” he replied, telling the truth with a struggle.", "Sons and Lovers", "D.H. Lawrence"},
    /* 20:59 */
    {"However, you will go no farther than two miles from the barracks, you will behave in a manner that befits a Royal Fusilier and you will report back to", "one minute before nine", ".", "As The Crow Flies", "Jeffrey Archer"},
    /* 21:00 */
    {"They who had to go to bed so punctually, for whom the lights went out at ", "nine o’clock", ", could stay at Obermeier Farm until the fireflies and the stars came out-until the Chinese lanterns were lit and they could walk once more about the ", "Bright Valley of Love", "Edna Hong"},
    /* 21:01 */
    {"It was ", "past nine", ". William had finished his homework and his supper. Once he had said good night to his parents and Mrs. Phillips, he crept upstairs to the attic with ", "The Castle in the Attic", "Elizabeth Winthrop"},
    /* 21:02 */
    {"I hurried across the square. Checked my watch. It was ", "two minutes past nine", ". He kept me waiting the last time.", "Pop Goes the Weasel", "James Patterson"},
    /* 21:03 */
    {"Sebastian remained seated, staring at the phone, willing it to ring. At ", "three minutes past nine", ", someone obeyed his command.", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 21:04 */
    {"In the light of a narrow-beam lantern, Pierce checked his watch. It was ", "9:04", ". That gave them an hour to find the key before Barlow provided his diversion to cover their escape.", "The Great Train Robbery", "Michael Crichton"},
    /* 21:05 */
    {"", "Nine-five", ". A voice spoke from the study ceiling: “Mrs. McClellan, which poem would you like this evening?”. The house was silent. The voice said at last, “Sinc", "There Will Come Soft Rains", "Ray Bradbury"},
    /* 21:06 */
    {"“The Parisienne? She coming here!” “Yes, with her father, by the train which gets in at ", "six minutes past nine", " to-morrow.”", "The Ink-Stain", "René Bazin"},
    /* 21:07 */
    {"He just rolled up his window, switched off the engine, and leaned down to unlock the trunk. I checked my watch. It was ", "seven minutes past nine", ".", "Even", "Andrew Grant"},
    /* 21:08 */
    {"At exactly ", "eight minutes past nine", ", the fault, already weakened by the preliminary tremor, now without warning shifted violently and slipped a hundred or so feet, sucking down with it ", "The Poseidon Adventure", "Paul Gallico"},
    /* 21:09 */
    {"", "9.09", ". Too late to turn around and go back. Too late, too dangerous.", "Dreams of Leaving", "Rupert Thomson"},
    /* 21:10 */
    {"Harry realized that if he was going to be back at the airport in time to board the ", "21:10", " to Heathrow, he would only have twenty or thirty minutes to spare. But that should be more than enough.", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 21:11 */
    {"These new locks yielded easily to Agar’s attentions. At ", "9:11", " they swung the grating door open and entered the wine cellar proper. They immediately began the search for the key.", "The Great Train Robbery", "Michael Crichton"},
    /* 21:12 */
    {"There was a big full moon that night, the sky clear as glass, and at ", "9:12 p.m.", " an old Russian rocket reentered the earth’s atmosphere and exploded into flaring comets with long, burning tails that streaked across the sky.", "Beneath Devil’s Bridge", "Loreth Anne White"},
    /* 21:13 */
    {"Now Oberhammer’s mansion mouldered: windows boarded, its walls wrapped in chains to keep them from bursting under the weight of the folly above. The c", "thirteen minutes past nine", ", the time for rats and bats and lunatics, for every ghoul and demon conceived by Deepgate’s commoners.", "Scar Night", "Alan Campbell"},
    /* 21:14 */
    {"He was dimly conscious that he was trying to get the ring on Milly’s finger; it didn’t fit half so well as it had in the jewelry store. Ezra was grinn", "fourteen minutes after nine o’clock", "—Carol had said she wanted the living room furnished in Mission", "The Fog", "William Dudley Pelly"},
    /* 21:15 */
    {"Not too late to go back down to the Red Apple. Grab a bottle of something. Put all these unpleasant thoughts to bed. No. He was going to read his b", "quarter past nine", " and got into another rooming-house bed. I won’t sleep, he thought. Not with the wind screaming like that. But he did.", "Doctor Sleep", "Stephen King"},
    /* 21:16 */
    {"Leonard checked his watch—", "9:16 P.M.", " He went to his computer, logged onto his AOL account. Though he’d been instructed not to email, he wrote a message to John. 𝘠𝘰𝘶 𝘨𝘰𝘯𝘯𝘢 𝘤𝘢𝘭𝘭 𝘮𝘦? He log", "Reprieve", "James Han Mattson"},
    /* 21:17 */
    {"", "21:17", ", Sunday Evening, Angbyplan. A man is observed outside the hair salon. He presses his face and hands against the glass, and appears extremely intoxica", "Let the Right One In", "John Ajvide Lindqvist"},
    /* 21:18 */
    {"The same thing would hold true if there were someone in her apartment. In that case he would just say that he had been passing by, recognized her char", "eighteen minutes after nine", " when Mr. Martin turned into Twelfth Street.", "The Catbird Seat", "James Thurber"},
    /* 21:19 */
    {"The first movement of Mendelssohn’s accursed violin concerto was about twelve and a half minutes long. The Jew had started playing it at ", "nineteen minutes past nine", ".", "Money, Money, Money", "Ed McBain"},
    /* 21:20 */
    {"At ", "9.20", " he switched off the set and, for a few minutes, sat immobile with the tray still on his lap. He thought that he must look like one of those modern pa", "Devices and Desires", "P.D. James"},
    /* 21:21 */
    {"These witnesses could recall with startling accuracy every detail that had occurred between seventeen minutes after eight and ", "twenty-one minutes past nine", " on the night of September 23 over a year before; but where they had been and what they had done ten minutes earlier or ten minutes later, or where th", "The Mucker", "Edgar Rice Burroughs"},
    /* 21:22 */
    {"Fifteen minutes later (", "21.22 hrs", "), Miss Squire arrives in Skipton where she is booked into a local B&amp;B. This B&amp;B is located directly across the road from Mhairi Callaghan’s F", "Burley Cross Postbox Theft", "Nicola Barker"},
    /* 21:23 */
    {"My father met me at the station, the dog jumped up to meet me, missed, and nearly fell in front of the ", "9.23 pm", " Birmingham express.", "The Secret Diary of Adrian Mole Aged 13 3/4", "Sue Townsend"},
    /* 21:24 */
    {"When do you call time of death on a marriage? A hard question for others perhaps, but lucky me, mine’s been timestamped. ", "9:24 p.m.", "", "Bath Haus", "P.J. Vernon"},
    /* 21:25 */
    {"The phone on his desk rang, startling him. It was ", "nine twenty-five", ". He hadn’t realized he had been sitting as if in a fugue.", "The Lighthouse", "P.D. James"},
    /* 21:26 */
    {"It was ", "twenty-six minutes past nine", ". As he had expected, and as had happened every night since Curry had installed the private wire in his Madison Avenue residence, the operator on the ", "The Wire Tappers", "Arthur Stringer"},
    /* 21:27 */
    {"“It must be some time since you’ve been shopping in Paris,” she had told him. “That’s just about enough for a pair of jeans and a couple of T-shirts.”", "9:27", " the phone rang.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 21:28 */
    {"From that moment on–", "9:28", " in the evening, June 18, 1941–everything was different.", "Everything is Illuminated", "Jonathan Safran Foer"},
    /* 21:29 */
    {"It was ", "9:29", " and Raphael, entering the sacristy last, found only Father Sebastian taking off his cloak before robing for the service.", "Death in Holy Orders", "P.D. James"},
    /* 21:30 */
    {"We have three years of the past to discuss. Let that suffice until ", "half-past nine", ", when we start upon the notable adventure of the empty house.", "The Empty House", "Sir Arthur Conan Doyle"},
    /* 21:31 */
    {"His phone rang at ", "9:31", ". Pat grabbed it, and was relieved to hear Mr. Levy’s voice on the other end of the line.", "You'll Never Live to Regret It", "Jeffrey Archer"},
    /* 21:32 */
    {"I took some juice out of the refrigerator and sat down at the kitchen table with it. On the table was a note from my girlfriend: ‘Gone out to eat. Bac", "9:32", ".", "A Wild Sheep Chase", "Haruki Murakami"},
    /* 21:33 */
    {"It must have been about ", "twenty-seven minutes to ten", " when I reached the summer-house. Ralph was waiting for me.", "The Murder of Roger Ackroyd", "Agatha Christie"},
    /* 21:34 */
    {"“Thanks; expect me ", "9.34 p.m.", " 26th”; which produced, three hours later, a reply: “Delighted; please bring a No. 3 Rippingille stove” - a perplexing and ominous direction, which so", "The Riddle of the Sands", "Erskine Childers"},
    /* 21:35 */
    {"The colonel ran to it, jumped in, and drove quickly down the ramp of the Royal Garden Hotel before turning left into Kensington Palace Gardens. Adam c", "nine thirty-five", ".", "A Matter of Honor", "Jeffrey Archer"},
    /* 21:36 */
    {"It was ", "9:36", " and the traffic was now flowing smoothly. He walked over to the officer coordinating the shoot for the city’s motion picture and television office.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 21:37 */
    {"“What time last night did this happen?” “We received the treble nine call at ", "21:37 hours", ",” he answered, checking his notes.  “What made her look in? It’s a terrace, was she passing the window?”", "A Deviant Breed", "Stephen Coill"},
    /* 21:38 */
    {"At ", "nine thirty-eight", " the waiter came back and offered us a second helping of cheese, salami and sardines, and Mr Yoshogi who had been converting sterling into yen looked ", "Pig and Pepper", "David Footman"},
    /* 21:39 */
    {"Fletch looked at his watch. It was ", "twenty-one minutes to ten", ". Instinctively he timed the swiftness of the police.", "Confess, Fletch", "Gregory Mcdonald"},
    /* 21:40 */
    {"The Whistler’s fourth victim was his youngest, Valerie Mitchell, aged fifteen years, eight months, and four days, and she died because she missed the ", "9.40", " bus from Easthaven to Cobb’s Marsh.", "Devices and Desires", "P.D. James"},
    /* 21:41 */
    {"“Say that again, Sergeant,” asked Warren, although he was pretty sure he had heard her correctly the first time.   “A Royal Mail postal delivery v", "21:41 hours", ", about three quarters of a mile south-west of the sports centre.”", "No Smoke Without Fire", "Paul Gitsham"},
    /* 21:42 */
    {"Langdon looked at his Mickey Mouse watch. ", "9:42 P.M.", "", "The Lost Symbol", "Dan Brown"},
    /* 21:43 */
    {"", "9:43 P.M.", " “We’ll be working together, kid,” Dore Peretz was saying. “We’re a team.” He swept back his mane of salt-and-pepper hair, then moved next to Geor", "Project Cyclops", "Thomas Hoover"},
    /* 21:44 */
    {"The island fell at ", "sixteen minutes to ten o’clock", " that January night in 1671, with lots of shouting and screaming and firing of blank musket and arqu", "Stone Flute", "Charles Stough"},
    /* 21:45 */
    {"Hattie would certainly return soon. She wouldn’t leave a room for long while Char occupied it.<br />My dance ended as the clock struck ", "the quarter before ten", ".", "Ella Enchanted", "Gail Carson Levine"},
    /* 21:46 */
    {"", "9:46 P.M.", " “But I’m still finishing the trajectory-default analysis I was supposed to do,” LeFarge said to Dore Peretz, hoping he could stall. “I’m only hal", "Project Cyclops", "Thomas Hoover"},
    /* 21:47 */
    {"“She’s dead,” he confirmed. “It must have been very sudden and with the minimum of pain.” He checked his watch; the time was ", "9:47", ". He covered his patient with a blanket and called for an ambulance.", "Old Love", "Jeffrey Archer"},
    /* 21:48 */
    {"“Right. . . nine forty-seven and ", "nine forty-eight", ". They died at the same time.” “That’s not the same time, Harry.” I waved a hand, impatient.", "Blood Rites", "Jim Butcher"},
    /* 21:49 */
    {"“Look at when TIMETRV was linked.”  I read the listing. “May the fifteenth, at ", "eleven minutes to ten", ". So?” “Now look at when the object file was created.” Gib’s eyes gleamed.", "Hacker", "Malorie Blackman"},
    /* 21:50 */
    {"He unlocked the door of his cabin, and once he was inside collapsed on to the bed, job done. He checked his watch: ", "9:50 p.m.", " It was going to be a long wait.", "Be Careful What You Wish For", "Jeffrey Archer"},
    /* 21:51 */
    {"They paused in front of the great concrete blocks that had been built to house the Declaration of Independence, just as a priest might in front of an ", "9:51", ".", "Honor Among Thieves", "Jeffrey Archer"},
    /* 21:52 */
    {"", "9:52 P.M.", " “Georges is a genius,” she said, turning back, “but this may not actually be possible. Nobody’s ever done it before.”", "Project Cyclops", "Thomas Hoover"},
    /* 21:53 */
    {"People did not speak to her in such a manner. Her father was a lawyer. It was ", "seven minutes to ten", ".", "Carrie", "Stephen King"},
    /* 21:54 */
    {"Danny walked quickly back past the hotel, checking every intersection until he finally saw the name Argyll Street carved in large letters on a stone s", "9:54", ".", "A Prisoner of Birth", "Jeffrey Archer"},
    /* 21:55 */
    {"The lamps were still lit in the drive leading to the museum and when she turned the final corner she saw that every window blazed as if the place were", "five minutes to ten", ". The visiting group would be here already.", "The Murder Room", "P.D. James"},
    /* 21:56 */
    {"He reached for his watch and noted that Little Billy’s clutch had opened his overcoat. He struck a match and discovered it was ", "four minutes to ten", "—four minutes to reach the next corner. He could make it in two, still it was time he was moving.", "Fire Mountain", "Norman Springer"},
    /* 21:57 */
    {"The only two items that stood out on the whole list for Cork were two calls placed from the home of Wilfred Lipinksi, mayor of Aurora, one at ", "9:57 P.M.", " and another at 10:41 P.M. If Lipinski had teenagers who knew about the party at Valhalla, the calls would not have been odd, but all the Lipinski chi", "Blood Hollow", "William Kent Krueger"},
    /* 21:58 */
    {"Second to last, the inset clock blinks from 21:57 to ", "21:58", ". Napier’s eyes sink, newborn sunshine slants through ancient oaks and on a lost river. Look, Joe, herons", "Cloud Atlas", "David Mitchell"},
    /* 21:59 */
    {"At ", "a minute to ten", " the sky came alive with helicopter rotors. As at the Gala site, three choppers brought the potentates, Fortunato, no Enigma Babylon rep this time, an", "Assassins", "Tim LaHaye and Jerry B. Jenkins"},
    /* 22:00 */
    {"Shanghai’s clocks were set an hour ahead so the city could “save daylight”, but the Bai family said: “We go by the old clock.” ", "Ten o’clock", " to them was eleven to everyone else. Their singing was behind the beat; they couldn’t keep up with the huqin [Chinese string instrument] producing bl", "Love in a Fallen City", "Eileen Chang"},
    /* 22:01 */
    {"At ", "one minute past ten", ", Giles shook the last hand and, desperate for a drink, walked down the road to join the dock workers in the Lord Nelson.", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 22:02 */
    {"It was now ", "10.02 pm", ". He has less than two hours.", "The Lost Symbol", "Dan Brown"},
    /* 22:03 */
    {"At ", "10.03 pm", " the ushers pull open the doors and I watch the now-familiar footage of the audience surging into the night, noticeably excited.", "The Dark Lake", "Sarah Bailey"},
    /* 22:04 */
    {"On Saturday. November 12. 1955, the Hill Valley Courthouses clock tower was struck by lightning, which poured 1.21 gigawatts of energy into the struct", "10:04", " on the clock’s face from that day on,", "Back to the Future: Race Through Time", "Marc Sumerak"},
    /* 22:05 */
    {"The A-B elevator was our elevator, the elevator on which the paramedics came up at 9:20 p.m., the elevator on which they took John (and me) downstairs", "10:05 p.m.", "", "The Year of Magical Thinking", "Joan Didion"},
    /* 22:06 */
    {"Of course, they had good reason to be fussy on such a night. And then it was long ", "after ten o’clock", " and yet there was no sign of Gabriel and his wife. Besides they were dreadfully afraid that Freddy Malins might turn up screwed.", "The Dead", "James Joyce"},
    /* 22:07 */
    {"“Follow the diversion sign,” he said, without even looking at her. She glanced at the clock on her dashboard. It was ", "10:07", ".", "Honor Among Thieves", "Jeffrey Archer"},
    /* 22:08 */
    {"Chief Superintendent Adam Dalgliesh turned from his inspection of the dead girl’s clothes, his six feet two inches uncomfortably trapped between the f", "eight minutes past ten", ".", "Shroud for a Nightingale", "P.D. James"},
    /* 22:09 */
    {"The hour was ", "nine minutes past ten", ". My teeth began to chatter of sheer excitement.", "Jonah and Co.", "Dornford Yates"},
    /* 22:10 */
    {"That was the past, and now I had just died on the narrow couch of a Paris lodging house, and my wife was crouching on the floor, crying bitterly. The ", "ten minutes past ten", ". The window overlooked the Rue Dauphine, a long, dark street. All Paris seemed to pass below, and the noise was so great that the window shook.", "The Death of Olivier Becaille", "Emile Zola"},
    /* 22:11 */
    {"But all of his senses were heightened when the knock at the hotel door came. He looked at the clock: ", "10:11 PM", ".", "The Root of All Evil?", "Ray Keating"},
    /* 22:12 */
    {"The phone rang at ", "twelve minutes past ten", ". He grabbed the receiver, and immediately recognized the voice of the local party chairman. “Good evening, Peter.”", "Mightier Than the Sword", "Jeffrey Archer"},
    /* 22:13 */
    {"“It’s ", "ten-thirteen", ",” announced Clancy. “In two more minutes-” “Post time,” I said.", "The Anthem Sprinters", "Ray Bradbury"},
    /* 22:14 */
    {"The shopping bags looked heavy and impressive, their weight making the Chinese women lean in slightly towards each other. Call it ", "2214", ":10h.", "Infinite Jest", "David Foster Wallace"},
    /* 22:15 */
    {"Domino two had me standing sentinel in Mr. Meek’s room watching through the crack in the door. Due to his advanced state of decay, our loyal boiler ro", "a quarter past ten", " Ernie went to Reception to announce my death to Nurse Noakes.", "Cloud Atlas", "David Mitchell"},
    /* 22:16 */
    {"Nevertheless, when you left me a message, at ", "22.16", " according to Telenor - in other words as soon as you had got in the door - you were obviously pretty excited that you were on the track of something.", "The Redbreast", "Jo Nesbø"},
    /* 22:17 */
    {"The doctor came into the waiting room at ", "ten seventeen", " that night.   Charity came to her feet. She’d spent much of the day with her head bowed, praying quietly. She was beyond tears, at least for the ", "Small Favor", "Jim Butcher"},
    /* 22:18 */
    {"“My watch is always a little fast,” I said. “What time do you make it now?” “Ten eight.” “", "Ten eighteen", " by mine. You see.”", "The Quiet American", "Graham Greene"},
    /* 22:19 */
    {"", "10:19 p.m.", " Thelma and Louise will not come out.", "Bridget Jones's Diary", "Helen Fielding"},
    /* 22:20 */
    {"The clock on the wall in the institute’s bullpen ticked past ", "10:20 PM", ". Helen Pomeroy and Pastor Eric Meyer looked across her desk at each other. They had just discussed the bizarre events that had unfolded on this day.", "Cathedral", "Ray Keating"},
    /* 22:21 */
    {"", "10:21 p.m.", " Frenziedly press all buttons. Cassette comes out and goes back in again.", "Bridget Jones's Diary", "Helen Fielding"},
    /* 22:22 */
    {"It was now just ", "twenty-two minutes past ten", ". They had been absent from the platoon for less than half an hour but, with the inferno raging at the compnay stores, both men were keenly aware that", "Darkest Hour", "James Holland"},
    /* 22:23 */
    {"The mask leered at him out of a dark case. He hurried on to the next station, where he turned a key in a box. The box recorded the time: ", "10:23 P.M.", "", "Relic", "Douglas Preston and Lincoln Child"},
    /* 22:24 */
    {"Nevertheless, I love her. I loved her from the first moment I beheld her; and that was at an evening-party in Mayfair, at precisely ", "twenty-four minutes past ten o’clock", " on Thursday evening, the twenty-fourth of December, eighteen hundred and sixty-two.", "Miss Carew", "Amelia B. Edwards"},
    /* 22:25 */
    {"“Mrs. Bultitaft always puts on the hot milk at ten. At about ", "twenty-five minutes after", " we saw Sally carrying her mug up to her room.”", "Cover Her Face", "P.D. James"},
    /* 22:26 */
    {"Siddons shuffled through some papers before he found the document he was looking for. He looked up at the judge and said, “I can confirm, sir, that th", "ten twenty-six p.m.", " on Thursday the twenty-sixth of July, 1951.”", "Best Kept Secret", "Jeffrey Archer"},
    /* 22:27 */
    {"“Should you be having caffeine at”—Olive glanced at the clock—“", "ten twenty-seven p.m.", "?” Come to think of it, he shouldn’t be having caffeine at all, given his baseline shiny personality. And yet the two of them got coffee together ever", "The Love Hypothesis", "Ali Hazelwood"},
    /* 22:28 */
    {"On Tuesday night, at ", "twenty-eight minutes past ten o’clock", ", the Associated Press calls New York City’s most closely contested mayoral race in decades for Councilman O’Malley.", "The Hazards of Hunting While Heartbroken", "Mari Passanant"},
    /* 22:29 */
    {"Even when I had to say something, the right words just wouldn’t come out. And every time I hesitated, every time I swallowed back something I was abou", "Ten twenty nine", ",” I replied.", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 22:30 */
    {"Still, despite her endless consternation, for the third night in a row she slipped out at ", "half past ten", " and made her way to the edge of the estate, where Aleandro would wait for her near an abandoned wine cellar, which had become their meeting place.", "When the Summer Was Ours", "Roxanne Veletzos"},
    /* 22:31 */
    {"", "10:31 p.m.", " OK. OK. Calm. Penny Husbands-Bosworth’s asbestos leukemia item is not on yet.", "Bridget Jones's Diary", "Helen Fielding"},
    /* 22:32 */
    {"It was ", "ten thirty-two", " when the bus finally rolled into view. The bus that came was a new type, not like the one I used to take to high school.", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 22:33 */
    {"He looked at his watch: ", "10.33", ". He remembered being told, he couldn’t recall when or by whom, that it was her practice to take her nightly swim shortly after nine o’clock.", "Devices and Desires", "P.D. James"},
    /* 22:34 */
    {"“If you please. You went to bed at what time, Madame?”  “", "Just after half past ten.", "”", "Death on the Nile", "Agatha Christie"},
    /* 22:35 */
    {"“What time does the concert end?” he asked the first uniformed official he spotted. “", "Ten thirty-five", ", sir, but you can’t leave your car there.”", "As the Crow Flies", "Jeffrey Archer"},
    /* 22:36 */
    {"Our take-off time was ", "22.36", " and as I lifted the heavy plane into the starlit night my hands and stomach felt as cold as ice.", "Air Bridge", "Hammond Innes"},
    /* 22:37 */
    {"“At ", "10:37 p.m.", " that night a fireball rips through Obscurity, killing Cripps but not before he’s called Goldilocks and left a message about something being ‘full of ", "The Fourth Bear", "Jasper Fforde"},
    /* 22:38 */
    {"Just a click as someone hung up the phone. It had been left at ", "22.38", " the previous evening. Jack didn’t have much doubt that it was someone checking to see if he was in.", "The Kill Zone", "Chris Ryan"},
    /* 22:39 */
    {"Sunday, April 5 ", "10:39 P.M.", " “I didn’t know if I should have brought a bodyguard” he was saying as he strode in the door, a Master of the Universe with a leather jacket slung", "Syndrome", "Thomas Hoover"},
    /* 22:40 */
    {"She climbed into bed at ", "10:40", ", but couldn’t sleep for more than an hour at a time. She occasionally flicked on the television to watch spaghetti Westerns dubbed into Lebanese.", "Honor Among Thieves", "Jeffrey Archer"},
    /* 22:41 */
    {"William listened to a debate on the future of Trident between Tony Blair and Michael Heseltine—both regarded as potential future leaders of their resp", "10:41", ". He turned the radio off and made another entry in his notebook.", "Turn a Blind Eye", "Jeffrey Archer"},
    /* 22:42 */
    {"“We have established the exact time that Janisohn fell to the stage, the knife in his neck. It was ", "eighteen minutes to eleven", ".”", "West of Guam: The Complete Cases of Jo Gar", "Raoul Whitfield"},
    /* 22:43 */
    {"Sebastian checked his watch: ", "10:43 p.m.", " “Then let’s go and find out if he’s still awake.”", "Be Careful What You wish For", "Jeffrey Archer"},
    /* 22:44 */
    {"Alec pricked up his ears. “When was that?” “Oh, yesterday evening.” “What time?” “", "About a quarter to eleven", ". I was playing bridge.”", "Dead in the Water", "Carola Dunn"},
    /* 22:45 */
    {"Char saw me. Over the shoulder of his partner, he mouthed, “Wait for me.”<br />I grew roots. An earthquake could not have moved me. The clock struck ", "a quarter before eleven", ". It struck eleven. If it had struck the end of the world, I’d have stayed as I was.", "Ella Enchanted", "Gail Carson Levine"},
    /* 22:46 */
    {"The ‘night train’ tallied to perfection, for high tide in the creek would be, as Davies estimated, between 10.30 and 11.00 p.m.on the night of the 25t", "10.46 p.m.", "", "The Riddle of the Sands", "Erskine Childers"},
    /* 22:47 */
    {"On my screen the remaining theatregoers slowly drift away and when the timestamp clicks over to ", "10.47 pm", " there is no one left.", "The Dark Lake", "Sarah Bailey"},
    /* 22:48 */
    {"“Oh! I don’t know about that,” said Mr. Satterthwaite, warming to his subject. “I was down there for a bit last summer. I found it quite convenient fo", "10.48", ".”", "The Sign in the Sky", "Agatha Christie"},
    /* 22:49 */
    {"It’s ", "well after 2245h", ". The dog’s leash slides hissing to the end of the Day-Glo line and stops the dog a couple of paces from the inside of the gate, where Lenz is standin", "Infinite Jest", "David Foster Wallace"},
    /* 22:50 */
    {"", "10.50 P. M.", " This diary-keeping of mine is, I fancy, the outcome of that scientific habit of mind about which I wrote this morning. I like to register impressions", "The Parasite", "Sir Arthur Conan Doyle"},
    /* 22:51 */
    {"At ", "nine minutes to eleven", " the door of the house across the road opened. I knelt up in bed and peered out the window. It was Frau Gustavsen; she was walking across the drive wi", "My Struggle: Book 1", "Karl Ove Knausgaard"},
    /* 22:52 */
    {"Now the player’s fever was in Rawley’s eyes. His face was deadly pale, but his hand threw steadily, calmly, almost negligently, as it might seem. All ", "eight minutes to eleven", ", the luck turned in his favour, and his pile mounted again.", "Northern Lights", "Gilbert Parker"},
    /* 22:53 */
    {"Every time I was there I saw you sitting at the end of the bar all by yourself, hunched over a cup of coffee. And every night at exactly ", "seven minutes to eleven", " you threw money on the bar, grabbed your coat, and headed out the door as fast as you were able.", "All There Is", "Kelly Krieg-Sigman with Dave Isay"},
    /* 22:54 */
    {"They had a listing for Ozgard, Ramsey G., in the city. It was ", "10:54", " in Colorado, but the hour might make the call seem more urgent and therefore more credible.", "Velocity", "Dean Koontz"},
    /* 22:55 */
    {"“All she could tell me was that she’d gone to sleep shortly after listening to the Dvorak String Quartet at ", "ten fifty-five", " - they had twin beds - and didn’t stir until her husband woke her with news of the murder.”", "The Murder of Santa Claus", "P.D. James"},
    /* 22:56 */
    {"The watch showed ", "10.56 p.m.", " That meant I had been out for twenty minutes. Twenty minutes’ sleep. Just a nice doze. In that time I had muffed a mob and lost eight thousand dollar", "Farewell, My Lovely", "Raymond Chandler"},
    /* 22:57 */
    {"There they stopped engines and lay side by side upon the water for a few minutes, perhaps five miles from the fishing fleet, and between them and Doua", "22.57", " they started up main engines and turned to do their stuff.", "Most Secret", "Nevil Shute"},
    /* 22:58 */
    {"“So when are they going?” “Sunday night. I’m driving them down to Norwich to catch the eight-thirty, getting into Liverpool Street at ", "ten-fifty-eight", ". Their daughter will meet them.”", "Devices and Desires", "P.D. James"},
    /* 22:59 */
    {"They parked the car outside Lowther’s at precisely ", "one minute to eleven", ". People were leaving, not all of them happy at having their evening curtailed. But the grumbling was muted, and even then it only started once they w", "The Complaints", "Ian Rankin"},
    /* 23:00 */
    {"At ", "eleven", " o‘clock the dogs gave Mrs. Dearly’s hand one last kiss and took Mr. Dearly out for his last run. Perdita joined them for this. She had spent the even", "The 101 Dalmatians", "Dodie Smith"},
    /* 23:01 */
    {"I gazed at him. then, as it dawned on me that he wasn’t joking, I looked at all the little clocks on the kitchen appliances. They all agreed: ", "one minute past eleven", ".", "Dying for Millions", "Judith Cutler"},
    /* 23:02 */
    {"“Yes.” Perena’s firm tone brooked no argument. “It exploded at 11:07. You would have entered at ", "11:02", ", so that by then you would have been exactly midway between the Gates.”", "The Shadow and Night", "Chris Walley"},
    /* 23:03 */
    {"“What makes you think it’s for real?”  “Just a hunch, really. He sounded for real. Sometimes you can just tell about people”-he smiled-“even if yo", "Eleven oh-three", ",” he said. “That made me think he’s for real. Military and intelligence types set precise appointment times to eliminate confusion and ambiguity. Not", "Little Green Men", "Christopher Buckley"},
    /* 23:04 */
    {"He came out of his reverie and noticed on the digital clock that it was already ", "four minutes past eleven", ". As he began switching channels, he cursed himself, cursed his weakness, and cursed the satanic forces that were loose in this accursed land.", "The Lion's Game", "Nelson DeMille"},
    /* 23:05 */
    {"Gates glanced at his clock on the nightstand. It was ", "11:05", ". “Trey and his friends have probably been done talking about tropical fish for about a half hour. But he’s used to me coming home late.” She smiled. ", "Murderer's Row", "Ray Keating"},
    /* 23:06 */
    {"He looked at the large clock on the wall and saw that it was ", "six minutes past eleven o’clock", ", local time. That was as it should have been.", "Lightning", "Dean Koontz"},
    /* 23:07 */
    {"“Yes.” Perena’s firm tone brooked no argument. “It exploded at ", "11:07", ". You would have entered at 11:02, so that by then you would have been exactly midway between the Gates.”", "The Shadow and Night", "Chris Walley"},
    /* 23:08 */
    {"He glanced up so that he could see the time on the datastrip along the upper edge of his helmet: ", "11:08", ":23. Ten minutes. They walked unsteadily on.", "The Infinite Day", "Chris Walley"},
    /* 23:09 */
    {"“The time is ", "11:09", " at that point,” Powell said to the D.A.‘s staff. “Watch the clock above the model. It’s geared to synchronize with the slow motion.” In rapt sile", "The Demolished Man", "Alfred Bester"},
    /* 23:10 */
    {"So that was how I spent Christmas night from about ", "ten past eleven", " until nearly two in the morning, playing endless games of cards, listening to Wagner and Beethoven, hearing the crackle and hiss of burning logs as I", "The Mistletoe Murder", "P.D. James"},
    /* 23:11 */
    {"The last recorded call on the victim’s cell phone was Sunday night at ", "eleven-eleven P.M.", " Nobody’s seen her since that night.", "Vermillion Drift", "William Kent Krueger"},
    /* 23:12 */
    {"Then they texted me at ", "eleven twelve p.m.", " to say they’d found nothing and were going home for the night.", "Deadly Cross", "James Patterson"},
    /* 23:13 */
    {"Vero smiled. “I t-take that as approval. So let me summarize. On its present trajectory and speed, the Blade of Night will pass behind the moon betwee", "11:13", " and 11:22 p.m. Jerusalem time on the night of the seventeenth of February. That’s four days away. It will be sufficiently close that the moon will fu", "The Infinite Day", "Chris Walley"},
    /* 23:14 */
    {"When they’d finished their burgers, Melissa glanced at her watch, a big plastic digital thing that looked like it should belong to a child. “", "Eleven fourteen", ",” Melissa said. “We’ve still got forty-four minutes to kill before the end of the world.”", "The Glass Hotel", "Emily St. John Mandel"},
    /* 23:15 */
    {"The chalet stand isolated at the end of a blind valley. Higher up, there’s only the reservoir, and behind it the treacherous glacier. At ", "a quarter past eleven", ", she concludes that it’s impossible for Nick to be wandering out there, in this weather.", "Echo", "Thomas Olde Heuvelt"},
    /* 23:16 */
    {"Eventually, at ", "11:16", ", he did show up, and took his reserved place at the baccarat table. Stephen stopped sipping his tomato juice and Jean-Pierre moved over and waited pa", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 23:17 */
    {"Merral, trying to free his head, glimpsed the time on his helmet datastrip. ", "11:17", ":45. Less than a minute. They will be sending out the solar flare warnings now.", "The Infinite Day", "Chris Walley"},
    /* 23:18 */
    {"Vero smiled. “I t-take that as approval. So let me summarize. On its present trajectory and speed, the Blade of Night will pass behind the moon betwee", "11:18", ". That’s vital.”", "The Infinite Day", "Chris Walley"},
    /* 23:19 */
    {"A whistle cut sharply across his words. Peter got onto his knees to look out the window, and Miss Fuller glared at him. Polly looked down at her watch", "11:19", ". The train. But the stationmaster had said it was always late.", "Blackout", "Connie Willis"},
    /* 23:20 */
    {"It appeared afterwards that on the same evening, at ", "twenty past eleven", ", he made another very eccentric and unexpected visit. The rain still persisted. Drenched to the skin, he walked into the little flat where the parent", "Crime and Punishment", "Fyodor Dostoyevsky"},
    /* 23:21 */
    {"The Swedish police did not exactly distinguish themselves. Palme was killed at ", "11.21 p.m.", ", but the order to watch the roads didn’t go out until 12.50 and even then the police in patrol cars weren’t told what they were looking for, and the ", "Neither Here, Nor There", "Bill Bryson"},
    /* 23:22 */
    {"Vero smiled. “I t-take that as approval. So let me summarize. On its present trajectory and speed, the Blade of Night will pass behind the moon betwee", "11:22 p.m.", " Jerusalem time on the night of the seventeenth of February. That’s four days away. It will be sufficiently close that the moon will fully cover the d", "The Infinite Day", "Chris Walley"},
    /* 23:23 */
    {"By the time the second lock had also admitted defeat with a click, things had still gone without a hitch. Quinten looked at his watch: ", "twenty-three minutes past eleven", ".", "The Discovery of Heaven", "Harry Mulisch"},
    /* 23:24 */
    {"", "11:24 P.M.", " Willem Voorst was at the controls of the Cessna as they powered through the Aegean night, their heading 210 as they closed rapidly on Andikythera", "Project Cyclops", "Thomas Hoover"},
    /* 23:25 */
    {"“OK, Estelle, I will be at Nice Airport at ", "11.25 p.m.", " on Saturday, BA: Could you send the driver?”", "Other People's Money", "Justin Cartwright"},
    /* 23:26 */
    {"Los Angeles. ", "11:26 p.m.", " In a dark red room- the color of the walls is close to that of raw liver- is a tall woman dressed c", "American Gods", "Neil Gaiman"},
    /* 23:27 */
    {"At ", "11:27 P.M.", " Jean-Pierre left quietly and returned to the solitude of his hotel room where he remained until 11 A.M. the next day. He phoned no one and did not us", "Not a Penny More, Not a Penny Less", "Jeffrey Archer"},
    /* 23:28 */
    {"Monday ", "11:28 P.M.", " It was flawless. They dined in a Gothic, ivy-covered greenhouse in the garden of a maitre nineteenth-century inn where waiters scurried, the mait", "Project Daedalus", "Thomas Hoover"},
    /* 23:29 */
    {"With a sigh of relief that she had not missed the deadline, she crept between the sheets at ", "twenty-nine minutes past eleven", " and turned out the light at once.", "Belle du Seigneur", "Albert Cohen"},
    /* 23:30 */
    {"He came into their bedroom at just past ", "eleven-thirty", ". He’d taken his muddy shoes off downstairs, and was trying to be quiet, but he heard the rustle of bedclothes in the dark and knew she was awake.", "If It Bleeds", "Stephen King"},
    /* 23:31 */
    {"It is ", "twenty-nine minutes to midnight", ". Dr. Narlikar’s Nursing Home is running on a skeleton staff; there are many absentees, many employees who have preferred to celebrate the imminent bi", "Midnight's Children", "Salman Rushdie"},
    /* 23:32 */
    {"“This is the evening. This is the night. It is New Year´s Eve. ", "In about twenty-eight minutes it will be midnight.", " I still have twenty-eight minutes left. I have to recollect my thoughts. At twelve o´clock, I should be done thinking.”", "The Evenings", "Gerard Reve"},
    /* 23:33 */
    {"", "11:33 P.M.", " The storm had cut visuals to a minimum, and the puddle hopper down there was still not responding.", "Project Cyclops", "Thomas Hoover"},
    /* 23:34 */
    {"", "Eleven thirty-four", ". We stand on the sidewalk in front of Jean’s apartment on the Upper East Side. Her doorman eyes us warily and fills me with a nameless dread, his gaz", "American Psycho", "Bret Easton Ellis"},
    /* 23:35 */
    {"He was behind the car on a motorbike for some miles and saw it draw in to park at the stones. This was about ", "eleven-thirty-five", " on Friday. There was only one person in the car and the driver switched off the lights when he parked.", "The Private Patient", "P.D. James"},
    /* 23:36 */
    {"Then Green knocks at the front door at ", "2336", " - Gately has to Log the exact time and then it’s his call whether to unlock the door.", "Infinite Jest", "David Foster Wallace"},
    /* 23:37 */
    {"The last communication with the Teasdale had been at ", "eleven-thirty-seven P.M.", ", nearly a day and a half earlier, when the captain reported to the Coast Guard station at Duluth that he was altering the ship’s course to seek shelt", "Purgatory Ridge", "William Kent Krueger"},
    /* 23:38 */
    {"A Ford Focus with the number plate W341 UDG was seen parked close to the house ", "between eleven-thirty-five and eleven-forty", " on the night she died.", "The Private Patient", "P.D. James"},
    /* 23:39 */
    {"“Time?” Raith asked.  “", "Eleven-thirty-nine", ", my lord,” the bodyguard reported. “Ah, good. Still time.” He walked over to a group of pillows in the far corner of the room, and I realized tha", "Blood Rites", "Jim Butcher"},
    /* 23:40 */
    {"“It was about ", "twenty minutes to twelve", ". It was then I heard the lift. It’s opposite Sister’s suite - well, I expect you’ve seen it. I just heard the gentle clang of the doors and then a so", "The Private Patient", "P.D. James"},
    /* 23:41 */
    {"Once he was back behind the wheel, he checked his watch: ", "11:41", ". No reason he shouldn’t make it to Shillingford in a couple of hours, although he knew his father would be pacing up and down the driveway long befor", "Best Kept Secret", "Jeffrey Archer"},
    /* 23:42 */
    {"The front door opens. Her heart pounds. She looks at the time on the bottom right of her screen. ", "11.42", ".", "The Woman Downstairs", "Elisabeth Carpenter"},
    /* 23:43 */
    {"", "Eleven-forty-three", ". In four minutes, give or take, Emma would die.", "Blood Rites", "Jim Butcher"},
    /* 23:44 */
    {"“At ", "eleven forty-four", " last night somebody stabbed this girl in the neck with a kitchen knife and immediately thereafter plunged the same knife through her skull, where it ", "Dead Famous", "Ben Elton"},
    /* 23:45 */
    {"It was a ", "quarter to twelve", " when the service was over. When he reached home, the bishop undressed and went to bed at once without even saying his prayers.", "The Bishop", "Anton Pavlovich Chekhov"},
    /* 23:46 */
    {"In the Kismet Lounge, Mr. Early sees suddenly to his horror it’s ", "11:46 p.m.", " He’s been in this place far longer than he’d planned, and he’s had more to drink than he’d planned. Shame! What if, back at the E-Z, his little girl ", "Doll: A Romance of the Mississippi", "Joyce Carol Oates"},
    /* 23:47 */
    {"If he had glanced at his watch, he would have seen that it was ", "thirteen minutes to midnight", ". And if he had been interested in what was going on, he would have heard the voices and bawling of terrified men.", "Dead Soldiers Don't Sing", "Rudolf Jašík"},
    /* 23:48 */
    {"It was ", "near midnight", ".  Torvik took the doll which had been left on the couch in the study, after first having mended its broken foot.", "The Hammer of God", "Bo Giertz"},
    /* 23:49 */
    {"Tom shrugged. He pushed his pinkish ruffled sleeve back, and saw that it was ", "eleven minutes to midnight", ". Tom finished his coffee.", "The Boy Who Followed Ripley", "Patricia Highsmith"},
    /* 23:50 */
    {"The clock on the wall read ", "ten to midnight", ". Cork wanted to turn the hands back, do it all differently, be in all the right places at all the right times. He wanted a second chance at the last ", "Purgatory Ridge", "William Kent Krueger"},
    /* 23:51 */
    {"Virginia checked her watch: ", "nine minutes to twelve", ". She had kept her side of the bargain. She pressed the doorbell and waited until she saw a light on the third floor go on.", "This Was a Man", "Jeffrey Archer"},
    /* 23:52 */
    {"And then the VCR broke. I heard the wheels spin, then whine, then screech, then stop. I hit “eject” and nothing happened. I poked at all the button", "11:52 P.M.", "", "My Year of Rest and Relaxation", "Ottessa Moshfegh"},
    /* 23:53 */
    {"“It most certainly is, my darling. I’m just returning the vases.” She looked again at her watch. “I think you’ll find it’s ", "seven minutes to midnight", ", so I’ve kept my side of the bargain.”", "This Was a Man", "Jeffrey Archer"},
    /* 23:54 */
    {"His watch read ", "11.54 pm", " Eastern Standard Time. Already it was nearly 6.00 am in Rome. He had left a city frozen by a harsh January storm, after a bleak, wet Christmas season", "Conclave", "Greg Tobin"},
    /* 23:55 */
    {"The band began playing “Auld Lang Syne.” “", "Eleven fifty-five", ",” she said, glancing at the gold watch on her pendant. “I really like ‘Auld Lang Syne.’ How about you?”", "Blind Willow, Sleeping Woman", "Haruki Murakami"},
    /* 23:56 */
    {"The human race is at the end of the line, the doomsday clock ticks on. It’s stopped for a decade at ", "four minutes to midnight", ", but there the hands still stand. Any minute now they’ll begin to move again.", "Wicked Women", "Fay Weldon"},
    /* 23:57 */
    {"“It said ", "three minutes to midnight", ". That didn’t seem so very late in the mood I was in. I put on my dressing-gown and took my pocket torch with me and went to Sally’s room.”", "Cover Her Face", "P.D. James"},
    /* 23:58 */
    {"Humans emerge ", "one minute and seventeen seconds before midnight", ". The whole of our recorded history, on this scale, would be no more than a few seconds, a single human lifetime barely an instant.", "A Short History of Nearly Everything", "Bill Bryson"},
    /* 23:59 */
    {"At ", "a minute to midnight", ", Roquenton was holding his wife’s hand and giving her some last words of advice. On the stroke of midnight, she felt her companion’s hand melt away i", "The Man Who Walked Through Walls", "Marcel Aymé"},
};

#define QUOTE_COUNT 1440

#endif /* QUOTES_DATA_H */
