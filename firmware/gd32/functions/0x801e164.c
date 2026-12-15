// 功能：接收 DID F200 的写入记录，根据首字节分派处理并返回结果。
// 名称：FUN_0801e164
// 地址：0x801e164
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0801e164(char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;

  cVar1 = *param_1;
  FUN_080207e4(4,"DID F200 W:",param_1,param_2,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_did.c"
               ,0x84);
  if (cVar1 == '\x01') {
    if (_DAT_20007b1c < 30000) {
      uVar2 = 10000;
    }
    else {
      uVar2 = 30000;
    }
    cVar1 = FUN_08039600(2,uVar2);
    bVar3 = cVar1 != '\0';
  }
  else {
    bVar3 = true;
  }
  return bVar3;
}
