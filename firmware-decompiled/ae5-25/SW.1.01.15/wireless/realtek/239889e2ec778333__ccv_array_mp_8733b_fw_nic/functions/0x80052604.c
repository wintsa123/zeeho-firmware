// 功能：按单流与双流配置选择速率限制值。
// 名称：FUN_80052604
// 地址：0x80052604
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052604(uint param_1)

{
  int iVar1;

  iVar1 = (param_1 & 0xff) * 0x30;
  if (*(char *)(iVar1 + -0x7fdf89c7) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89c5) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89c5) = *(byte *)(iVar1 + -0x7fdf89c5) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89c5) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89c7) = 0xff;
    }
  }
  if (*(char *)(iVar1 + -0x7fdf89c6) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89c4) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89c4) = *(byte *)(iVar1 + -0x7fdf89c4) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89c4) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89c6) = 0xff;
    }
  }
  if (((param_1 & 0xff) == 0) && ((uRam80207240 & 0x800) != 0)) {
    FUN_8005064c(0x80202154,uRam80207639,uRam8020763b,uRam8020763a,uRam8020763c);
  }
  return;
}
