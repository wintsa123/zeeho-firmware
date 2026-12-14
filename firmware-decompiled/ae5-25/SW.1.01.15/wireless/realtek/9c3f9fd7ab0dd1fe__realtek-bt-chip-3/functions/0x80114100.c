// 功能：按首字节高四位分派。类型 2 在状态允许且半字为 -1 时复位计数并通知 0x27，另一路设置 +0x1e 标志。
// 名称：FUN_80114100
// 地址：0x80114100
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x80114118 的栈帧和返回段。
undefined4 FUN_80114100(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = uRam80114164;
  iVar2 = iRam80114160;
  bVar1 = *param_1 >> 4;
  if (bVar1 == 2) {
    if ((*(int *)(iRam80114158 + 0x10) == 2) && (*pcRam8011415c == '\x01')) {
      if (*(short *)(iRam80114160 + 0x1a) == -1) {
        *(undefined1 *)(iRam80114160 + 0x41) = 1;
        *(undefined2 *)(iVar2 + 0x1a) = 0;
        (*pcRam80114168)(0x27,uVar3);
      }
      return 0;
    }
  }
  else if ((bVar1 == 8) || ((bVar1 & 0xb) == 0xb)) {
    *(undefined1 *)(*(int *)(iRam80114160 + 0x48) + 0x1e) = 1;
  }
  return 0;
}
