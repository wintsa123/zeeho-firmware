// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de6a00
// 地址：0x2de6a00
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de6a00(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)(param_1 + param_2);
  if (*pcVar1 == '\0') {
    iVar2 = 1;
    while (pcVar1[iVar2] == -1) {
      iVar2 = iVar2 + 1;
      if (iVar2 == 0xb) {
        return -(uint)(pcVar1[0xb] != '\0');
      }
    }
  }
  return -1;
}
