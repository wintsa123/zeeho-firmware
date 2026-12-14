// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f37924、FUN_00f39d6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f0e4dc
// 地址：0xf0e4dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0e4dc(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint local_24;

  uVar3 = _DAT_00f97f88;
  iVar2 = _DAT_00f97f84;
  uVar1 = _DAT_00f97f80;
  local_24 = _DAT_00f97f88;
  if (_DAT_00f97f88 != 0) {
    iVar7 = 0;
    param_1 = param_1 + _DAT_00f97f88;
    uVar6 = 0;
    if (0x10004 < _DAT_00f97f88) {
      local_24 = 0x10004;
    }
    do {
      uVar5 = param_1 - uVar3;
      bVar8 = iVar2 == 0;
      if (iVar2 == 0) {
        bVar8 = uVar1 <= uVar5;
      }
      if (bVar8) {
        return 1;
      }
      iVar4 = FUN_00f37924(0xf97f78,0,uVar5,0);
      if (iVar4 == 0) {
        iVar4 = FUN_00f39d6c(0xf97f78,param_2,uVar5,0,&local_24,0,_DAT_00f97f80,_DAT_00f97f84,
                             param_2 + uVar6);
        if (iVar4 != 0) {
          return 1;
        }
        uVar6 = uVar6 + local_24;
      }
      else {
        iVar7 = iVar7 + 1;
      }
      param_1 = param_1 + uVar3;
    } while (uVar6 < 0x10004);
    if (uVar6 == 0x10004) {
      if (param_3 == (int *)0x0) {
        return 0;
      }
      *param_3 = iVar7;
      return 0;
    }
  }
  return 1;
}
