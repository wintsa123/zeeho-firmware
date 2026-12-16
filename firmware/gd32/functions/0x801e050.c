// 功能：读取诊断数据项 F197 对应的非易失存储块，等待后处理缓存数据，失败时记录错误。
// 名称：FUN_0801e050
// 地址：0x801e050
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0801e050(undefined4 *param_1)

{
  char cVar1;

  cVar1 = FUN_080324a8(0xe,&DAT_20007cda);
  FUN_0803b908(0x14);
  if (cVar1 == '\0') {
    *param_1 = _DAT_20007cda;
    *(undefined2 *)(param_1 + 1) = _DAT_20007cde;
  }
  else {
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0x42,"Diag_Read_Did_F197 Error ");
  }
  return cVar1 != '\0';
}
