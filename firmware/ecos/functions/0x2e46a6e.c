// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6a0b4、FUN_ram_02e6869e、fixed、FUN_ram_02e6a060，使用字符串 "%s: << MEMAlloc fixed ( Error ) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e46a6e
// 地址：0x2e46a6e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e46a6e(int *param_1,uint param_2)

{
  int iVar1;

  if ((param_2 <= (uint)param_1[0x11]) && (param_1[0xf] != 0)) {
    iVar1 = FUN_ram_02e6a0b4(param_1[0x12]);
    if (iVar1 != 0) {
      return iVar1;
    }
    FUN_ram_02e6869e("%s: << MEMAlloc fixed ( Error )\n","KMempoolAlloc");
  }
  if (*param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_ram_02e6a060(param_1[2],param_2);
  return iVar1;
}
