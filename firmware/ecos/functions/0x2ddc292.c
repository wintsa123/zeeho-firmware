// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x63ffcd1c、0x63fffd00、0x63fffce0。
// 名称：FUN_ram_02ddc292
// 地址：0x2ddc292
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddc292(uint param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;

  *param_2 = (uint)((1 << (param_1 & 0x1f) & *(uint *)((param_1 >> 5) * 4 + -0x63ffcd1c)) != 0);
  iVar2 = (param_1 >> 4) * 4;
  uVar1 = 1 << (param_1 & 0xf);
  *param_3 = (uint)((uVar1 & *(uint *)(iVar2 + -0x63fffd00)) != 0);
  *param_4 = (uint)((*(uint *)(iVar2 + -0x63fffce0) & uVar1) != 0);
  *param_5 = (uint)((uVar1 & *(uint *)(iVar2 + -0x63fffcc0)) != 0);
  return;
}
