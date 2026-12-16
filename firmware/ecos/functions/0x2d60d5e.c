// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1e214、0x8009、0x200，返回处理结果。
// 名称：FUN_ram_02d60d5e
// 地址：0x2d60d5e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d60d5e(void)

{
  char cVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + -0x1e214);
  cVar1 = *(char *)(iVar2 + (uint)*(byte *)(iVar2 + 0x8009) * 0x200 +
                    (uint)*(byte *)(iVar2 + 0x8008) + 0x18c2);
  if ((cVar1 == -1) || (0x62 < *(byte *)(iVar2 + 0x8008))) {
    return 0x3fffffff;
  }
  iVar2 = iVar2 + 0x800 + (uint)(byte)(*(char *)(iVar2 + 0x8007) + cVar1) * 0x10;
  return (uint)*(byte *)(iVar2 + 0x25) << 0x10 | (uint)*(byte *)(iVar2 + 0x26) << 8 |
         (uint)*(byte *)(iVar2 + 0x27) | (uint)*(byte *)(iVar2 + 0x24) << 0x18;
}
