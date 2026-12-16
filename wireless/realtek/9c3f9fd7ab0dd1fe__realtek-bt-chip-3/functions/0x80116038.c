// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80116066，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80116038
// 地址：0x80116038
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80116038(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 0x7f) {
    uVar1 = (uint)*pbRam8011608c;
  }
  else {
    uVar1 = (*(code *)*puRam80116094)(*puRam80116090,0);
    if (param_2 < (int)uVar1) {
      *(char *)(param_1 + 0x3d) = (char)param_2;
      goto LAB_80116066;
    }
  }
  *(char *)(param_1 + 0x3d) = (char)uVar1;
LAB_80116066:
  if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
    (*pcRam80116098)(param_1);
    *(uint *)(param_1 + 8) = uRam8011609c & *(uint *)(param_1 + 8);
  }
  return 0;
}
