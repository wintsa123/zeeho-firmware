// 功能：处理 CFCP 升级等待超时及升级状态提示。
// 名称：FUN_08047d54
// 地址：0x8047d54
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08047d54(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_13;
  undefined1 local_12;
  char local_11 [5];

  uVar3 = 0;
  local_11[0] = '\0';
  local_12 = 0;
  local_13 = 0;
  uVar1 = FUN_08021584();
  iVar2 = FUN_08021584();
  if ((iVar2 == 8) || (iVar2 = FUN_08021584(), iVar2 == 9)) {
    FUN_0802d068(1);
  }
  else {
    FUN_0802d068(0);
  }
  FUN_080490fc();
  FUN_08046820();
  FUN_080442e0(uVar1);
  FUN_0804537c();
  FUN_08044a0c();
  FUN_08044e40();
  FUN_08043464();
  FUN_08045d30();
  FUN_080452b4();
  FUN_080442bc();
  FUN_080415b4();
  FUN_08021584();
  FUN_08042c5c();
  FUN_080433c4();
  FUN_08042ec0();
  FUN_08043348();
  FUN_08042cf4();
  FUN_0804602c();
  entry_08041988();
  FUN_08041908(uVar1);
  FUN_080465e0();
  FUN_08046770();
  FUN_08046834();
  if (uVar1 == 1) {
    FUN_08048e44(0);
    FUN_08047cbc(0,0,local_12);
  }
  else {
    FUN_08048e44(1);
    FUN_08042604();
    if ((uVar1 < 0x14) && ((0x98025U >> (uVar1 & 0xff) & 1) != 0)) {
      local_11[0] = FUN_080471e4(0,&local_12);
    }
    else {
      local_11[0] = FUN_080471e4(1,&local_12);
    }
    FUN_08042d7c();
    FUN_08045930();
    switch(uVar1) {
    case 0:
      FUN_080471e4(0,&local_12);
      break;
    default:
      FUN_08047ab0();
      FUN_0802cc0c(0);
      FUN_080460c0();
      FUN_08045b20();
      FUN_08042f6c();
      FUN_08041eb8();
      FUN_0804172c();
      FUN_08041c10();
      FUN_08041d64();
      FUN_08041db0();
      FUN_08042870();
      FUN_0804377c();
      FUN_080437d0();
      FUN_08043834();
      FUN_08042bdc();
      FUN_08042d48();
      if (((uVar1 != 5) || (DAT_2000e540 == '\0')) && (local_11[0] == '\0')) {
        uVar3 = FUN_080473d8(0,&local_13,local_11,&local_12);
      }
      FUN_08020bcc(DAT_2000e65c);
      FUN_0804291c(uVar3,local_13);
      FUN_08042e10();
      FUN_08043010();
      FUN_08043104();
      FUN_0804312c();
      FUN_08043998(local_12);
      FUN_08043ae0();
      FUN_08045e84();
      FUN_08045fc4();
      FUN_080431c4();
      FUN_080414f8();
      FUN_0804627c();
      FUN_0804530c();
      FUN_080467c8();
      break;
    case 2:
    case 4:
      FUN_0802cc0c(1);
      break;
    case 3:
    case 7:
    case 0x11:
    case 0x12:
      break;
    case 6:
      FUN_08047ab0();
      break;
    case 0xc:
    case 0xd:
    case 0x10:
      FUN_080473d8(1,&local_13,local_11,&local_12);
      FUN_08047cbc(DAT_2000e606,local_11[0],local_12);
      break;
    case 0xe:
      FUN_080473d8(1,&local_13,local_11,&local_12);
      break;
    case 0x13:
      FUN_08048e50(0);
      iVar2 = FUN_0803e584();
      if ((((299999 < (uint)(iVar2 - _DAT_2000e54c)) && (iVar2 = FUN_0803c0d8(0x1c), iVar2 != 0)) &&
          (iVar2 = FUN_0801b9b4(), iVar2 != 1)) && (iVar2 = FUN_0801bae4(), iVar2 != 1)) {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x2f97,"E_CFCP_UPGRADE_TIMEOUT");
        FUN_08020e20(0x25);
      }
    }
  }
  return;
}
