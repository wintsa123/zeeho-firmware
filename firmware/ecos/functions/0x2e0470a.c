// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04174，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e0470a
// 地址：0x2e0470a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e0470a(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;

  iVar1 = param_1 + 8;
  do {
    iVar1 = FUN_ram_02e04174(param_1 + 8,iVar1,0x4d445052);
    if (iVar1 == 0) break;
    pcVar2 = *(char **)(iVar1 + 0x3c);
  } while ((((int)pcVar2[1] << 0x10 | (int)*pcVar2 << 0x18 | (int)pcVar2[3] | (int)pcVar2[2] << 8)
            != 0x61756469) || (*(ushort *)(iVar1 + 0x16) != param_2));
  return;
}
