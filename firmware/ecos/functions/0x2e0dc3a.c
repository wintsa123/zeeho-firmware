// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d122b0，操作全局量 DAT_ram_02ea9cb8、DAT_ram_02ea9c38，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0dc3a
// 地址：0x2e0dc3a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e0dc3a(int param_1)

{
  int iVar1;

  if (((*(byte *)(param_1 + 1) >> 2 == 0x3f) &&
      (0x5e < (uint)*(byte *)(param_1 + 3) * 0x10 + (uint)*(byte *)(param_1 + 4) * 0x10 +
              (*(byte *)(param_1 + 2) & 3) * 0x1000)) &&
     (*(int *)(&DAT_ram_02ea9cb8 + (*(byte *)(param_1 + 5) & 0x3c)) != 0)) {
    iVar1 = FUN_ram_02d122b0(*(undefined4 *)
                              (&DAT_ram_02ea9c38 +
                              ((uint)(*(byte *)(param_1 + 6) >> 5) +
                              (*(byte *)(param_1 + 5) & 3) * 8) * 4),0);
    return -(uint)(iVar1 == 0);
  }
  return -1;
}
