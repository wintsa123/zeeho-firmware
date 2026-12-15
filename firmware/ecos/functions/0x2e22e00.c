// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10cf4、FUN_ram_02d10cc4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e22e00
// 地址：0x2e22e00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e22e00(uint param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = param_2 >> 0x1f | 1;
  lVar1 = (ulonglong)param_1 * (ulonglong)uVar3;
  uVar2 = (undefined4)lVar1;
  iVar4 = (int)((ulonglong)lVar1 >> 0x20) +
          (param_2 >> 0x1f) * param_1 + (param_2 * 0x1000000 + 0x100000) * uVar3;
  uVar3 = param_2 >> 0x14 & 0x7ff;
  if (uVar3 < 0x434) {
    uVar2 = FUN_ram_02d10cf4(uVar2,iVar4,0x433 - uVar3);
  }
  else {
    uVar2 = FUN_ram_02d10cc4(uVar2,iVar4,uVar3 - 0x433);
  }
  return uVar2;
}
