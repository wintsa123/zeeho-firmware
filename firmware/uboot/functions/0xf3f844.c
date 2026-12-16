// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0572c、FUN_00f19ce4、pointers，使用字符串 "out of buffer pointers (%u bytes left) "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f3f844
// 地址：0xf3f844
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3f844(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  FUN_00f0572c(param_2,param_2 + param_3 + 0x3f & 0xffffffc0);
  iVar1 = 5;
  while( true ) {
    *(uint *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x20) = 0;
    uVar2 = param_2 + 0x1000 & 0xfffff000;
    param_2 = uVar2 - param_2;
    if (param_3 <= param_2) {
      return 0;
    }
    param_3 = param_3 - param_2;
    iVar1 = iVar1 + -1;
    param_1 = param_1 + 4;
    if (iVar1 == 0) break;
    param_2 = uVar2;
  }
  FUN_00f19ce4("out of buffer pointers (%u bytes left)\n",param_3);
  return 0xffffffff;
}
