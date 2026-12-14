// 功能：功能未能确认。向 0x80204058 写入字，向 0x80204054 写入字节，比较 v0 与 2，调用 0x80109e34。
// 名称：FUN_80034c68
// 地址：0x80034c68
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80104c68。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80034c68(void)

{
  undefined1 uVar1;
  uint uVar2;

  uRam80204058 = FUN_80109e34(0,0x18,uRam8003e4d4);
  uVar2 = (uRam80204058 & 0xc00) >> 10;
  if (uVar2 == 2) {
    uVar1 = 1;
  }
  else {
    if (uVar2 == 3) {
      uRam80204055 = 0;
      goto LAB_80104cb0;
    }
    uVar1 = 2;
    if (uVar2 != 1) goto LAB_80104cb0;
  }
  uRam80204055 = uVar1;
LAB_80104cb0:
  bRam80204054 = (byte)((uint)uRam8003e350 >> 0x10) & (byte)(uRam80204058 >> 0x10);
  return;
}
