// 功能：通过 0x80449b4 轮询配置回调，处理车辆设置反馈、壁纸和显示选项同步。
// 名称：FUN_08044e40
// 地址：0x8044e40
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08044e40(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char local_c;
  char local_b;
  char local_a;
  char local_9;

  FUN_080449b4();
  iVar2 = FUN_0801b928();
  if (iVar2 == 0) {
    local_c = FUN_0801bc70();
    local_b = FUN_0801bc7c();
    local_a = FUN_0801bc88();
    local_9 = FUN_0801bc94();
    if (((((byte)(local_c - 0x30U) < 10) && ((byte)(local_b - 0x30U) < 10)) &&
        ((byte)(local_a - 0x30U) < 10)) && ((byte)(local_9 - 0x30U) < 10)) {
      iVar2 = FUN_080220a0(&local_c);
      if (iVar2 == 0) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2312,"log 485 SetPassword %c-%c-%c-%c",local_c,local_b,local_a,local_9);
      }
      iVar2 = FUN_080240f8(&local_c);
      uVar4 = 1;
      if (iVar2 != 1) {
        uVar4 = 2;
      }
      FUN_0801c620(uVar4);
      FUN_08018c4c(0x8040925);
      FUN_08018be4(0x8040925,3000);
    }
  }
  cVar1 = FUN_08023868();
  FUN_0801c5f0(1 < (byte)(cVar1 - 1U));
  uVar3 = FUN_0801b9dc();
  if (uVar3 == 0x62) {
    FUN_08023414(2);
  }
  else if (uVar3 < 99) {
    if (uVar3 == 0x18) {
      FUN_08023414(0);
    }
    else if (uVar3 == 0x19) {
      FUN_08023414(1);
    }
  }
  else if (uVar3 == 99) {
    FUN_08023414(3);
  }
  FUN_08023480();
  FUN_0802cd28();
  iVar2 = FUN_0803e584();
  if (1000 < (uint)(iVar2 - _DAT_2000e734)) {
    _DAT_2000e734 = FUN_0803e584();
    FUN_08023480();
    FUN_0802619c();
  }
  FUN_08022d50();
  FUN_0801c5d8();
  FUN_08021990();
  FUN_0801c674();
  FUN_08022150();
  FUN_0801c184();
  FUN_08022e30();
  FUN_0801c1cc();
  cVar1 = FUN_080232d0();
  FUN_0801c100(cVar1 + '\x01');
  entry_080238e8();
  FUN_0801c1d8();
  FUN_08023ae8();
  FUN_0801c2a4();
  FUN_080239f0();
  FUN_0801c298();
  FUN_08023a7c();
  FUN_0801c728();
  FUN_08023bfc();
  FUN_0801c2b0();
  FUN_08023968();
  FUN_0801c734();
  FUN_08022820();
  FUN_0801c1e4();
  iVar2 = FUN_08023254();
  if (iVar2 == 1) {
    FUN_0802d63c(0xe);
    FUN_0802323c();
    FUN_0801c19c();
  }
  else {
    FUN_0802d63c(0xf);
    FUN_0801c19c(0xf);
  }
  iVar2 = FUN_08021990();
  if (iVar2 == 1) {
    FUN_0802c034(0);
  }
  else if (iVar2 == 2) {
    FUN_0802c034(1);
  }
  iVar2 = FUN_08021584();
  if ((iVar2 != 9) && (iVar2 = FUN_08021584(), iVar2 != 8)) {
    FUN_08022d50();
    FUN_0802bfd4();
  }
  iVar2 = FUN_0801b99c();
  if (iVar2 == 1) {
    DAT_2000e675 = '\x01';
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x238f,"StorgBoxUnlckReq");
  }
  iVar2 = FUN_08021584();
  if (((iVar2 == 9) && (DAT_2000e675 == '\0')) && (iVar2 = FUN_08023a7c(), iVar2 == 0)) {
    iVar2 = FUN_08023ae8();
    if ((iVar2 == 8) && (iVar2 = FUN_0803c0d8(0xe), iVar2 == 0)) {
      DAT_2000e675 = '\x01';
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x239a,"StorgBoxUnlckReq CUSTOM_KEY");
    }
    iVar2 = FUN_080239f0();
    if ((iVar2 == 8) && (iVar2 = FUN_0803c0d8(0x10), iVar2 == 0)) {
      DAT_2000e675 = '\x01';
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x23a0,"StorgBoxUnlckReq CUSTOM2_KEY");
    }
  }
  iVar2 = FUN_0803c0d8(0x17);
  if (((iVar2 == 1) && (iVar2 = FUN_08021584(), iVar2 == 9)) ||
     ((DAT_2000e675 == '\x01' && (DAT_2000e676 == '\0')))) {
    DAT_2000e676 = '\x01';
    goto LAB_0804501c;
  }
  iVar2 = FUN_0803c0d8(0x17);
  if (iVar2 == 0) {
    if (DAT_2000e676 == '\x01') {
      iVar2 = FUN_08021584();
      if (iVar2 != 9) goto LAB_08045218;
      goto LAB_08045258;
    }
    if (DAT_2000e675 != '\x01') goto LAB_08045220;
  }
  else {
LAB_08045218:
    if (DAT_2000e675 == '\x01') {
      if (DAT_2000e676 != '\x01') goto LAB_0804522a;
LAB_08045258:
      DAT_2000e676 = '\x02';
      uVar4 = FUN_0803c0d8(0x17);
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x23ad,"BOX_SWITCH_C:%d",uVar4);
      goto LAB_0804501c;
    }
LAB_08045220:
    if (DAT_2000e676 != '\x02') goto LAB_0804501c;
  }
LAB_0804522a:
  if (DAT_2000e64c == '\0') {
    DAT_2000e64c = '\x01';
    DAT_2000e676 = '\0';
    DAT_2000e675 = '\0';
    FUN_08018be4(0x80400b1,3000);
  }
LAB_0804501c:
  FUN_0803bfb4(0xe,DAT_2000e64c == '\x01');
  FUN_0801c650(DAT_2000e64c);
  FUN_0802291c();
  FUN_0801c704();
  FUN_0802289c();
  FUN_0801c698();
  FUN_0802299c();
  FUN_0801c710();
  FUN_08023388();
  FUN_0801c1a8();
  iVar2 = FUN_08022ce4();
  if (iVar2 == 0) {
    uVar4 = 0xff;
  }
  else {
    uVar4 = FUN_08022cd0();
  }
  FUN_0801c680(uVar4);
  iVar2 = FUN_08021584();
  if (iVar2 == 9) {
    iVar2 = FUN_080232e8();
    if (iVar2 == 0) {
      DAT_2000e53a = 0;
    }
  }
  else {
    DAT_2000e53a = FUN_080232e8();
  }
  FUN_080232e8();
  FUN_0801c5fc();
  FUN_08023404();
  FUN_0801c4c4();
  FUN_08021fbc(0);
  FUN_0801c208();
  FUN_08021fbc(1);
  FUN_0801c214();
  FUN_08021fbc(2);
  FUN_0801c220();
  FUN_08023a7c();
  FUN_0802d528();
  FUN_08023ae8();
  FUN_0802d58c();
  FUN_080239f0();
  FUN_0802d5e4();
  FUN_08021990();
  FUN_0802d4c4();
  FUN_0801c6ec(DAT_20007ea8);
  FUN_08044bdc();
  FUN_08044ddc();
  return;
}
