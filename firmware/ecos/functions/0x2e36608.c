// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x20134，返回处理结果。
// 名称：FUN_ram_02e36608
// 地址：0x2e36608
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36608(uint param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int unaff_gp;

  if ((((param_1 < 3) && (param_2 != (uint *)0x0)) && (param_3 != (uint *)0x0)) &&
     (param_4 != (uint *)0x0)) {
    iVar1 = unaff_gp + 0x20134 + (param_1 + 0x3e) * 4;
    *param_2 = (uint)*(byte *)(iVar1 + 6);
    *param_3 = (uint)*(byte *)(iVar1 + 5);
    *param_4 = (uint)*(byte *)(iVar1 + 4);
    return 0;
  }
  return 4;
}
