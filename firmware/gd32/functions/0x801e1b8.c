// 功能：检查里程数据长度是否为 3，按字节组装总里程并处理保存，长度不符时记录错误。
// 名称：FUN_0801e1b8
// 地址：0x801e1b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0801e1b8(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  if (param_2 == 3) {
    uVar2 = (uint)param_1[1] << 8 | (uint)*param_1 << 0x10 | (uint)param_1[2];
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0xa7,"write odo=%d",uVar2);
    if (uVar2 < 9999999) {
      _DAT_20007b1c = uVar2;
      FUN_08031614(0,uVar2);
      FUN_08049422(_DAT_20007b1c);
      iVar1 = FUN_08026534(&DAT_20007b1c);
      bVar3 = iVar1 != 1;
    }
    else {
      bVar3 = true;
    }
  }
  else {
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0xbc,"error: data len wrong");
    bVar3 = true;
  }
  return bVar3;
}
