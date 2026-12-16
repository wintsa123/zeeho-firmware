// 功能：逐页读取分段里程备份，校验记录并处理无可用备份的情况。
// 名称：FUN_08024b30
// 地址：0x8024b30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08024b30(void)

{
  short sVar1;
  int iVar2;
  undefined1 auStack_5c [32];
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  short local_1c;
  short local_1a;

  iVar2 = 0;
  while( true ) {
    FUN_0802028c(auStack_5c,iVar2 * 0x800 + 0x8079000,0x44);
    sVar1 = FUN_08020034(auStack_5c,0x42);
    if ((local_1c == -0x5a5b) && (local_1a == sVar1)) break;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x12be,"Flash%d trip:backup data is unready",iVar2);
    FUN_080240ac(3,3,1);
    iVar2 = iVar2 + 1;
    if (iVar2 == 2) {
      return;
    }
  }
  if (local_3c - 1U < 0xfffffffd || local_3c == -2) {
    _DAT_20005634 = local_3c;
    _DAT_20005638 = uStack_38;
    _DAT_2000563c = uStack_34;
    _DAT_20005640 = uStack_30;
    _DAT_20005644 = local_2c;
    _DAT_20005648 = uStack_28;
    _DAT_2000564c = uStack_24;
    _DAT_20005650 = uStack_20;
    DAT_20005783 = (undefined1)iVar2;
  }
  DAT_200057cb = 1;
  return;
}
