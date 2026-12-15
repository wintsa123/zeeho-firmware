// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "Unknown Compression"，并访问全局量 UNK_00f5d388，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f1b3d8
// 地址：0xf1b3d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f1b3d8(int param_1)

{
  int *piVar1;

  piVar1 = (int *)&UNK_00f5d388;
  while( true ) {
    if (*piVar1 < 0) {
      return "Unknown Compression";
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  }
  return (char *)piVar1[2];
}
