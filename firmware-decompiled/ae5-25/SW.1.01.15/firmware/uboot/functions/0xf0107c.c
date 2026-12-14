// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f007a8，使用字符串 "sp_bch: decode failed, status:0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f0107c
// 地址：0xf0107c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f0107c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = _DAT_9c101020;
  if ((_DAT_9c101020 == 0) && (uVar2 = _DAT_9c101018 & 0x10000000, uVar2 == 0)) {
    *(uint *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + ((_DAT_9c101018 & 0x7ffff) >> 8);
    uVar3 = 0;
  }
  else {
    if ((_DAT_9c101018 & 0x1000000) == 0) {
      uVar1 = _DAT_9c101018 & 0x7ffff;
      FUN_00f19ce4("sp_bch: decode failed, status:0x%x\n",_DAT_9c101018,param_3,uVar2,param_4);
      *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + (uVar1 >> 8);
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 0;
    }
    FUN_00f007a8();
  }
  return uVar3;
}
