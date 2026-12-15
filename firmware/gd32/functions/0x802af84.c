// 功能：检查 VHAL 同步状态，更新保养里程字段，按条件提交 MAINTENANCE_INFO 信号。
// 名称：FUN_0802af84
// 地址：0x802af84
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802af84(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_20006958 != param_1) {
      _DAT_20006958 = (ushort)param_1;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x5d,"mainMil=%d",param_1);
      FUN_0802af30(4);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
