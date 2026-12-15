// 功能：合并五个状态条件，任意一个有效时给 +0x138 字段叠加掩码并清零首参数指向的字节，返回合并结果。
// 名称：FUN_80113d6c
// 地址：0x80113d6c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_80113d6c(undefined1 *param_1)

{
  bool bVar1;

  bVar1 = (((*(char *)(iRam80113db4 + 0x173) != '\0' || *(char *)(iRam80113db0 + 0x1dc) != '\0') ||
           *(char *)(iRam80113db8 + 4) != '\0') || (*(byte *)(iRam80113db0 + 0x1d0) & 1) != 0) ||
          (*pbRam80113dbc & 1) != 0;
  if (bVar1) {
    *(uint *)(iRam80113dc0 + 0x138) = uRam80113dc4 | *(uint *)(iRam80113dc0 + 0x138);
    *param_1 = 0;
  }
  return bVar1;
}
