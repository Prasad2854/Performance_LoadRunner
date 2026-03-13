Action()
{

	web_url("WebTours", 
		"URL=http://127.0.0.1:1080/WebTours/", 
		"TargetFrame=", 
		"Resource=0", 
		"Referer=", 
		"Snapshot=t1.inf", 
		"Mode=HTML", 
		LAST);

	web_url("header.html", 
		"URL=http://127.0.0.1:1080/WebTours/header.html", 
		"TargetFrame=", 
		"Resource=0", 
		"Referer=http://127.0.0.1:1080/WebTours/", 
		"Snapshot=t2.inf", 
		"Mode=HTML", 
		LAST);

	web_url("welcome.pl", 
		"URL=http://127.0.0.1:1080/cgi-bin/welcome.pl?signOff=true", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=http://127.0.0.1:1080/WebTours/", 
		"Snapshot=t3.inf", 
		"Mode=HTML", 
		LAST);

	web_set_sockets_option("SSL_VERSION", "AUTO");

	/* Web tours application- Parameterization */

	lr_think_time(60);

	web_custom_request("json", 
		"URL=https://update.googleapis.com/service/update2/json?cup2key=12:2zP4VfY9shdg_BC61_bprElv63oMaplOxPP6WSn8wng&cup2hreq=714cd62bea83b42e496ef5d513ba7c0822057957a90f926b57a72d72b204832e", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t4.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"request\":{\"@os\":\"win\",\"@updater\":\"chromium\",\"acceptformat\":\"crx3\",\"app\":[{\"appid\":\"hnimpnehoodheedghdeeijklkeaacbdc\",\"cohort\":\"1::\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"ping\":{\"ping_freshness\":\"{4add29e9-f7a4-4a7c-9032-611b4e973fb0}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"0.0.0.0\"},{\"_internal_experimental_sets\":\"false\",\"appid\":\"gonpemdgkjcecdgbnaabipppbmgfggbe\",\"cohort\":\"1:z1x:\",\"cohorthint\":\"Auto\",\"cohortname\":\""
		"Auto\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.56c21927faa028be6ce18c931660eec37e41da4bfbfd47cafa48350f828c0dbd\"}]},\"ping\":{\"ping_freshness\":\"{d78002ce-1d3c-4d2d-9b4a-245696740f8c}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"2025.7.24.0\"},{\"appid\":\"lmelglejhemejginpboagddgdfbepgmp\",\"cohort\":\"1:lwl:\",\"cohorthint\":\"Auto\",\"cohortname\":\"Auto\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\""
		"package\":[{\"fp\":\"1.d7ac822a73660cabc8986ea242b062e3501392bd83befc341307fd998c0fb614\"}]},\"ping\":{\"ping_freshness\":\"{ba2633d8-aed1-4418-b4ff-c68e88b38c5a}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"637\"},{\"appid\":\"kiabhabjdbkjdpjbpigfodbdjmbglcoo\",\"cohort\":\"1:v3l:\",\"cohorthint\":\"Auto\",\"cohortname\":\"Auto\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.06476966b53bdd9b749120d0b45e39b44bf04d5bb0cce055ea69a450bdd6a503\"}]},"
		"\"ping\":{\"ping_freshness\":\"{b830fd5e-93bc-479d-9435-20f98c5a8670}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"2026.2.25.1\"},{\"appid\":\"llkgjffcdpffmhiakmfcdcblohccpfmo\",\"cohort\":\"1::\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"ping\":{\"ping_freshness\":\"{3c8b63f5-9034-482b-abde-f20e8b48e9a7}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"0.0.0.0\"},{\"appid\":\"giekcmmlnklenlaomppkphknjmnnpneh\",\"cohort\":\"1:j5l:\",\"cohorthint\":\"Auto\",\"cohortname\":\"Auto"
		"\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.3eb16d6c28b502ac4cfee8f4a148df05f4d93229fa36a71db8b08d06329ff18a\"}]},\"ping\":{\"ping_freshness\":\"{20593cce-4779-458e-a62c-7cb222e2c634}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"7\"},{\"appid\":\"khaoiebndkojlmppeemjhbpbandiljpe\",\"cohort\":\"1:cux:\",\"cohorthint\":\"Auto\",\"cohortname\":\"Auto\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\""
		":\"1.261bea60d22ebca3a95ce335c03ec751a0b58b2b7bdbd6ea51dfa54381b07775\"}]},\"ping\":{\"ping_freshness\":\"{afb514b8-0857-46fd-9e1e-b0429ef57ac2}\",\"rd\":7007},\"tag\":\"default\",\"updatecheck\":{},\"version\":\"145.0.7584.0\"},{\"appid\":\"hfnkpimlhhgieaddgfemjhofmfblmnib\",\"cohort\":\"1:2879:\",\"cohorthint\":\"Auto androidlowmem\",\"cohortname\":\"Auto androidlowmem\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\""
		"1.e2d06b2dfa6aef5ad5ed1b4bd563df2221e3f0570124e3ac4e51b1030d148ff8\"}]},\"ping\":{\"ping_freshness\":\"{27a82189-fde6-403f-a7cd-6ae120237985}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"10391\"},{\"appid\":\"efniojlnjndmcbiieegkicadnoecjjef\",\"cohort\":\"1:18ql:\",\"cohorthint\":\"Auto Stage3\",\"cohortname\":\"Auto Stage3\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.520f04ce86ff30debdd23627d151cedae179fa7c1e0822678c9dbab2a9239f28\"}]},\""
		"ping\":{\"ping_freshness\":\"{c5665054-6ab5-4259-b300-e5010e47e3a0}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"1600\"},{\"appid\":\"jflookgnkcckhobaglndicnbbgbonegd\",\"cohort\":\"1:s7x:\",\"cohorthint\":\"Auto\",\"cohortname\":\"Auto\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.9bec6c2c0185d3305ac8495047a1aa01e725d58f8f18d219742a2988f07cd93a\"}]},\"ping\":{\"ping_freshness\":\"{a83595bb-d303-43d8-b0a7-70da73e521c4}\",\"rd\":7007},\""
		"updatecheck\":{},\"version\":\"3091\"},{\"appid\":\"laoigpblnllgcgjnjnllmfolckpjlhki\",\"cohort\":\"1:10zr:\",\"cohorthint\":\"Auto\",\"cohortname\":\"Auto\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.7b05c14dba04ed522210b733f004cb0e74d7679a653b19bd029f9bc0e6b19903\"}]},\"ping\":{\"ping_freshness\":\"{76b2ccba-c997-4dd7-9255-1560d7feefdc}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"1.1.0.3\"},{\"appid\":\"dhlpobdgcjafebgbbhjdnapejmpkgiie\","
		"\"cohort\":\"1:z9x:\",\"cohorthint\":\"Auto\",\"cohortname\":\"Auto\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.0c24e9bd976adffa987e08fc54dc0950c84cf18f9cdb4c5caabc6acf24887c4f\"}]},\"ping\":{\"ping_freshness\":\"{9e0d5d61-f350-48b9-b1a4-202e245fcd11}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"20220505\"},{\"accept_locale\":\"ENUS500000\",\"appid\":\"obedbbhbpmojnkanicioggnmelmoomoc\",\"cohort\":\"1:s6f:3cr3@0.025\",\"cohorthint\":\"Auto\""
		",\"cohortname\":\"Auto\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.23759e3f6d0119a00038b963cec9fb7abafd7b65a35a7e83c7697511db59e6e7\"}]},\"ping\":{\"ping_freshness\":\"{f05bd0e8-08b4-4cc7-b7eb-dd3abaa18649}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"20251024.824731831.14\"},{\"appid\":\"imefjhfbkmcmebodilednhmaccmincoa\",\"cohort\":\"1:zor:\",\"cohorthint\":\"Auto\",\"cohortname\":\"Auto\",\"enabled\":true,\"installdate\":7006,\"lang\":\""
		"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.9b212fb00a2ff3bc981a89aa8dd0f52c60f7baeb6f958148396af27431c8f097\"}]},\"ping\":{\"ping_freshness\":\"{d77156c5-bcdc-44bf-adba-ab5b99072f06}\",\"rd\":7007},\"tag\":\"29.5\",\"updatecheck\":{},\"version\":\"29.0\"},{\"appid\":\"jamhcnnkihinmdlkakkaopbjbbcngflc\",\"cohort\":\"1:wvr:\",\"cohorthint\":\"Auto\",\"cohortname\":\"Auto\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\""
		"1.c52c62a7c50daf7d3f73ec16977cd4b0ea401710807d5dbe3850941dd1b73a70\"}]},\"ping\":{\"ping_freshness\":\"{a60b81f0-d6bf-4249-a4f2-b0837daf8ef9}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"120.0.6050.0\"},{\"appid\":\"dnhnnofocefcglhjeigmkhcgfoaipbaa\",\"cohort\":\"1:16j3:\",\"cohorthint\":\"Stable\",\"cohortname\":\"Stable\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.831f042cb02b1fc2f9fed3106f544be8b336828681a1613ced571c09ebca4cf2\"}]},\"ping"
		"\":{\"ping_freshness\":\"{c336ac5a-0ebd-4851-a001-e87ca6450d51}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"2022.11.1.1\"},{\"appid\":\"gcmjkmgdlgnkkcocmoeiminaijmmjnii\",\"cohort\":\"1:bm1:\",\"cohorthint\":\"Stable\",\"cohortname\":\"Stable\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.777adca19ccaca03f3922fa618833704d1a2cf1a06cd4ec1e257d4494afb2b95\"}]},\"ping\":{\"ping_freshness\":\"{a6b4baaa-eee6-4c4d-98a2-8fc9f40c86b1}\",\"rd\":7007},\""
		"updatecheck\":{},\"version\":\"9.65.0\"},{\"appid\":\"ggkkehgbnfjpeggfpleeakpidbkibbmn\",\"cohort\":\"1:ut9/1a0f:3i2x@0.025\",\"cohorthint\":\"M108 and Above\",\"cohortname\":\"M108 and Above\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.aafe813af43f570fa3dfbf845ba588b324368bf94f5d48b1993fce7207a91369\"}]},\"ping\":{\"ping_freshness\":\"{6a13949d-7814-400c-8675-905d1ebdef0f}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"2026.3.2.121\"},{\""
		"appid\":\"ojhpjlocmbogdgmfpkhlaaeamibhnphh\",\"cohort\":\"1:w0x:\",\"cohorthint\":\"All users\",\"cohortname\":\"All users\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.545666a4efd056351597bb386aea1368105ededc976ed5650d8682daab9f37ff\"}]},\"ping\":{\"ping_freshness\":\"{e5218d54-3568-42d6-9c34-058017ee010f}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"3\"},{\"appid\":\"eeigpngbgcognadeebkilcpcaedhellh\",\"cohort\":\"1:w59:\",\"cohorthint\":\""
		"Auto\",\"cohortname\":\"Auto\",\"enabled\":true,\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\"1.4497d8060d0e53c12b4403aa9ebe7e827d4880bae3f4139a26a4feb7ed64c4a2\"}]},\"ping\":{\"ping_freshness\":\"{495bf024-d651-47b9-91f7-58236ee602d8}\",\"rd\":7007},\"updatecheck\":{},\"version\":\"2025.6.13.84507\"}],\"arch\":\"x64\",\"dedup\":\"cr\",\"domainjoined\":false,\"hw\":{\"avx\":true,\"physmemory\":8,\"sse\":true,\"sse2\":true,\"sse3\":true,\"sse41\":true,\"sse42\":true,"
		"\"ssse3\":true},\"ismachine\":true,\"nacl_arch\":\"x86-64\",\"os\":{\"arch\":\"x86_64\",\"platform\":\"Windows\",\"version\":\"10.0.26200.7922\"},\"prodversion\":\"108.0.5359.125\",\"protocol\":\"3.1\",\"requestid\":\"{c7804d02-72ec-4cb6-8e1c-48d980892723}\",\"sessionid\":\"{dc5ff542-432b-49ad-92a9-3240511b247d}\",\"updaterversion\":\"108.0.5359.125\"}}", 
		LAST);

	lr_think_time(12);

	web_submit_data("login.pl", 
		"Action=http://127.0.0.1:1080/cgi-bin/login.pl", 
		"Method=POST", 
		"TargetFrame=", 
		"RecContentType=text/html", 
		"Referer=http://127.0.0.1:1080/cgi-bin/nav.pl?in=home", 
		"Snapshot=t5.inf", 
		"Mode=HTML", 
		"EncodeAtSign=YES", 
		ITEMDATA, 
		"Name=userSession", "Value=143624.687565816HDiHzQtpizzzzzzHttDczpVzQc", ENDITEM, 
		"Name=username", "Value=prasadtonge", ENDITEM, 
		"Name=password", "Value=Prasad@2854", ENDITEM, 
		"Name=login.x", "Value=40", ENDITEM, 
		"Name=login.y", "Value=7", ENDITEM, 
		"Name=JSFormSubmit", "Value=off", ENDITEM, 
		LAST);

	lr_think_time(4);

	web_custom_request("json_2", 
		"URL=https://update.googleapis.com/service/update2/json", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=", 
		"Snapshot=t6.inf", 
		"Mode=HTML", 
		"EncType=application/json", 
		"Body={\"request\":{\"@os\":\"win\",\"@updater\":\"chromium\",\"acceptformat\":\"crx3\",\"app\":[{\"appid\":\"hfnkpimlhhgieaddgfemjhofmfblmnib\",\"cohort\":\"1:2879:\",\"cohorthint\":\"Auto androidlowmem\",\"cohortname\":\"Auto androidlowmem\",\"enabled\":true,\"event\":[{\"download_time_ms\":16520,\"downloaded\":28115,\"downloader\":\"bits\",\"eventresult\":1,\"eventtype\":14,\"nextversion\":\"10392\",\"previousversion\":\"10391\",\"total\":28115,\"url\":\"http://edgedl.me.gvt1.com/edgedl/release2"
		"/chrome_component/glrmm4cnesmbl6h5kltuhbcq2q_10392/hfnkpimlhhgieaddgfemjhofmfblmnib_10392_all_dfqowx5ogcmmcmdi32ydcdhlyi.crx3\"},{\"eventresult\":1,\"eventtype\":3,\"nextfp\":\"1.c622d0307450de0c558924b48ef790615ea7c48f1455c2d1f40dd6cce83152ab\",\"nextversion\":\"10392\",\"previousfp\":\"1.e2d06b2dfa6aef5ad5ed1b4bd563df2221e3f0570124e3ac4e51b1030d148ff8\",\"previousversion\":\"10391\"}],\"installdate\":7006,\"lang\":\"en-US\",\"packages\":{\"package\":[{\"fp\":\""
		"1.c622d0307450de0c558924b48ef790615ea7c48f1455c2d1f40dd6cce83152ab\"}]},\"version\":\"10392\"}],\"arch\":\"x64\",\"dedup\":\"cr\",\"domainjoined\":false,\"hw\":{\"avx\":true,\"physmemory\":8,\"sse\":true,\"sse2\":true,\"sse3\":true,\"sse41\":true,\"sse42\":true,\"ssse3\":true},\"ismachine\":true,\"nacl_arch\":\"x86-64\",\"os\":{\"arch\":\"x86_64\",\"platform\":\"Windows\",\"version\":\"10.0.26200.7922\"},\"prodversion\":\"108.0.5359.125\",\"protocol\":\"3.1\",\"requestid\":\""
		"{7df84ce6-c552-4ad9-9e50-baaa47629f7d}\",\"sessionid\":\"{dc5ff542-432b-49ad-92a9-3240511b247d}\",\"updaterversion\":\"108.0.5359.125\"}}", 
		LAST);

	/* Search filghts */

	lr_think_time(41);

	web_url("welcome.pl_2", 
		"URL=http://127.0.0.1:1080/cgi-bin/welcome.pl?page=search", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=http://127.0.0.1:1080/cgi-bin/nav.pl?page=menu&in=home", 
		"Snapshot=t7.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(18);

	web_submit_data("reservations.pl", 
		"Action=http://127.0.0.1:1080/cgi-bin/reservations.pl", 
		"Method=POST", 
		"TargetFrame=", 
		"RecContentType=text/html", 
		"Referer=http://127.0.0.1:1080/cgi-bin/reservations.pl?page=welcome", 
		"Snapshot=t8.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=advanceDiscount", "Value=0", ENDITEM, 
		"Name=depart", "Value=Denver", ENDITEM, 
		"Name=departDate", "Value=03/10/2026", ENDITEM, 
		"Name=arrive", "Value=Paris", ENDITEM, 
		"Name=returnDate", "Value=03/11/2026", ENDITEM, 
		"Name=numPassengers", "Value=1", ENDITEM, 
		"Name=seatPref", "Value=Window", ENDITEM, 
		"Name=seatType", "Value=First", ENDITEM, 
		"Name=findFlights.x", "Value=52", ENDITEM, 
		"Name=findFlights.y", "Value=7", ENDITEM, 
		"Name=.cgifields", "Value=roundtrip", ENDITEM, 
		"Name=.cgifields", "Value=seatType", ENDITEM, 
		"Name=.cgifields", "Value=seatPref", ENDITEM, 
		LAST);

	lr_think_time(14);

	web_submit_data("reservations.pl_2", 
		"Action=http://127.0.0.1:1080/cgi-bin/reservations.pl", 
		"Method=POST", 
		"TargetFrame=", 
		"RecContentType=text/html", 
		"Referer=http://127.0.0.1:1080/cgi-bin/reservations.pl", 
		"Snapshot=t9.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=outboundFlight", "Value=043;538;03/10/2026", ENDITEM, 
		"Name=numPassengers", "Value=1", ENDITEM, 
		"Name=advanceDiscount", "Value=0", ENDITEM, 
		"Name=seatType", "Value=First", ENDITEM, 
		"Name=seatPref", "Value=Window", ENDITEM, 
		"Name=reserveFlights.x", "Value=52", ENDITEM, 
		"Name=reserveFlights.y", "Value=12", ENDITEM, 
		LAST);

	lr_think_time(12);

	web_submit_data("reservations.pl_3", 
		"Action=http://127.0.0.1:1080/cgi-bin/reservations.pl", 
		"Method=POST", 
		"TargetFrame=", 
		"RecContentType=text/html", 
		"Referer=http://127.0.0.1:1080/cgi-bin/reservations.pl", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=firstName", "Value=Prasad", ENDITEM, 
		"Name=lastName", "Value=Tonge", ENDITEM, 
		"Name=address1", "Value=joshi wadi, gopal nagar", ENDITEM, 
		"Name=address2", "Value=440022", ENDITEM, 
		"Name=pass1", "Value=Prasad Tonge", ENDITEM, 
		"Name=creditCard", "Value=1234567890", ENDITEM, 
		"Name=expDate", "Value=12/29", ENDITEM, 
		"Name=oldCCOption", "Value=", ENDITEM, 
		"Name=numPassengers", "Value=1", ENDITEM, 
		"Name=seatType", "Value=First", ENDITEM, 
		"Name=seatPref", "Value=Window", ENDITEM, 
		"Name=outboundFlight", "Value=043;538;03/10/2026", ENDITEM, 
		"Name=advanceDiscount", "Value=0", ENDITEM, 
		"Name=returnFlight", "Value=", ENDITEM, 
		"Name=JSFormSubmit", "Value=off", ENDITEM, 
		"Name=buyFlights.x", "Value=26", ENDITEM, 
		"Name=buyFlights.y", "Value=13", ENDITEM, 
		"Name=.cgifields", "Value=saveCC", ENDITEM, 
		LAST);

	lr_think_time(5);

	web_submit_data("reservations.pl_4", 
		"Action=http://127.0.0.1:1080/cgi-bin/reservations.pl", 
		"Method=POST", 
		"TargetFrame=", 
		"RecContentType=text/html", 
		"Referer=http://127.0.0.1:1080/cgi-bin/reservations.pl", 
		"Snapshot=t11.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=Book Another.x", "Value=37", ENDITEM, 
		"Name=Book Another.y", "Value=12", ENDITEM, 
		LAST);

	lr_think_time(4);

	web_url("SignOff Button", 
		"URL=http://127.0.0.1:1080/cgi-bin/welcome.pl?signOff=1", 
		"TargetFrame=body", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=http://127.0.0.1:1080/cgi-bin/nav.pl?page=menu&in=flights", 
		"Snapshot=t12.inf", 
		"Mode=HTML", 
		LAST);

	return 0;
}