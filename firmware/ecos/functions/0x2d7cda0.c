// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc7414，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d7cda0
// 地址：0x2d7cda0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7cda0(int param_1,char *param_2,undefined1 param_3)

{
  int unaff_gp;

  param_2[1] = '\x02';
  if (*param_2 == '\x01') {
    FUN_ram_02dc7414();
    *(undefined1 *)(unaff_gp + -0x1e36d) = param_3;
    *param_2 = '\x02';
    *(char **)(*(int *)(param_1 + 0xbc) + 0x24) = param_2;
    return 0;
  }
  return 0xffffffff;
}
