// 功能：读取诊断数据项 F18A 对应的非易失存储块，等待后处理缓存数据，失败时记录错误。
// 名称：FUN_0801e000
// 地址：0x801e000
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0801e000(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;

  cVar2 = FUN_080324a8(0xd,&DAT_20007cd0);
  FUN_0803b908(0x14);
  uVar1 = _DAT_20007cd4;
  if (cVar2 == '\0') {
    *param_1 = _DAT_20007cd0;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007cd8;
  }
  else {
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0x30,"Diag_Read_Did_F18A Error ");
  }
  return cVar2 != '\0';
}
