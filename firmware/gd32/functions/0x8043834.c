// 功能：结合版本和档位数据更新车辆档位，调用 0x802b0d4 提交高档位字段。
// 名称：FUN_08043834
// 地址：0x8043834
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08043834(void)

{
  int iVar1;
  char cVar2;
  byte local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 auStack_1c [8];
  undefined1 local_14;
  undefined1 local_13;

  iVar1 = FUN_08021584();
  if (iVar1 == 9) {
    iVar1 = FUN_0801b628();
    if (iVar1 == 0) {
      local_21 = 6;
      FUN_0802204c(auStack_1c);
      local_20 = local_14;
      local_1f = local_13;
      local_1e = 0;
      iVar1 = FUN_0801b8a0();
      if (iVar1 == 1) {
        FUN_0804ac60(&local_20,"%d",&local_21);
        if (local_21 < 6) {
          iVar1 = FUN_0801b684();
          DAT_2000e536 = iVar1 == 2;
          cVar2 = '\x02';
        }
        else {
          iVar1 = FUN_0801b7c8();
          DAT_2000e536 = iVar1 == 1;
          cVar2 = '\x01';
        }
      }
      else {
        iVar1 = FUN_0801b684();
        DAT_2000e536 = iVar1 == 2;
        cVar2 = '\x03';
      }
      if (DAT_2000e6b8 != cVar2) {
        DAT_2000e6b8 = cVar2;
        FUN_080206f0(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x1989,"%d,ver=%d,HGear=%d",cVar2,local_21,DAT_2000e536);
      }
      if (DAT_2000e536 == '\x01') {
        if (DAT_2000e6b7 == '\0') {
          DAT_2000e6b7 = '\x01';
          FUN_080308ac(8,0xb);
        }
      }
      else {
        DAT_2000e6b7 = '\0';
      }
      iVar1 = FUN_0801b738();
      if (iVar1 == 0) {
        iVar1 = FUN_0801b72c();
        if (iVar1 == 1) {
          cVar2 = '\x01';
          DAT_2000e60c = 1;
        }
        else {
          cVar2 = '\x03';
          DAT_2000e60c = 0;
        }
      }
      else {
        cVar2 = '\x03';
        DAT_2000e60c = 0;
      }
      if (DAT_2000e6b6 != cVar2) {
        DAT_2000e6b6 = cVar2;
        FUN_080206f0(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                     ,0x19bd,"gear=%d",cVar2);
      }
    }
    else {
      cVar2 = '\x01';
    }
    FUN_0802b080(cVar2);
    FUN_0802b0d4(DAT_2000e536);
  }
  return;
}
