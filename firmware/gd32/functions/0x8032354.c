// 功能：遍历非易失块的批量操作进度，处理请求失败并决定是否继续下一块。
// 名称：FUN_08032354
// 地址：0x8032354
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08032354(undefined4 param_1)

{
  uint uVar1;
  int iVar2;

  do {
    uVar1 = (uint)_DAT_20007442;
    if (0x29 < uVar1) {
LAB_080323b6:
      _DAT_20007442 = 0;
      if (DAT_20007444 == '\x01') {
        DAT_2000743c = 1;
        FUN_080206f0(1,&DAT_08055bfc,
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/NvM/NvM.c"
                     ,0x5c1,"ErrorStatus=NVM_REQ_NOT_OK");
      }
      DAT_2000743c = 1;
      DAT_200075c8 = 1;
      DAT_200075c9 = 0;
      if (_DAT_200002e8 != (code *)0x0) {
        (*_DAT_200002e8)(DAT_200075d8,1);
      }
      return;
    }
    if (((&DAT_20007050)[uVar1 * 0x18] != '\x04') &&
       (iVar2 = FUN_08031e44(&DAT_080554ec + uVar1 * 0x28,&DAT_2000704c + uVar1 * 0x18,0,param_1,1,0
                            ), iVar2 == 0)) {
      if (_DAT_20007442 < 0x2a) {
        return;
      }
      goto LAB_080323b6;
    }
    _DAT_20007442 = _DAT_20007442 + 1;
  } while( true );
}
