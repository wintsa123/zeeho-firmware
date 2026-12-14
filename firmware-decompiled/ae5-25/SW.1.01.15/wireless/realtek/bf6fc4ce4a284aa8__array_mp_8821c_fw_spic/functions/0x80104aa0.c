// 功能：功能未能确认。读取 0x800373a4 的字，写入 v1+0x0 指向的字节。
// 名称：FUN_80104aa0
// 地址：0x80104aa0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034aa0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104aa0(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;

  uVar1 = 0xff >> (8 - (param_3 & 0xff) & 0x1f);
  *(byte *)(param_1 + iRam800373a4) =
       ~(byte)(uVar1 << (param_2 & 0x1f)) & *(byte *)(param_1 + iRam800373a4) |
       (byte)((param_4 & 0xff & uVar1) << (param_2 & 0x1f));
  return;
}
