// 功能：按单流与双流配置选择速率限制值。
// 名称：FUN_800525e4
// 地址：0x800525e4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800525e4(uint param_1)

{
  int iVar1;

  iVar1 = (param_1 & 0xff) * 0x30;
  if (*(char *)(iVar1 + -0x7fdf89df) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89dd) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89dd) = *(byte *)(iVar1 + -0x7fdf89dd) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89dd) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89df) = 0xff;
    }
  }
  if (*(char *)(iVar1 + -0x7fdf89de) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89dc) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89dc) = *(byte *)(iVar1 + -0x7fdf89dc) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89dc) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89de) = 0xff;
    }
  }
  if (((param_1 & 0xff) == 0) && ((uRam80207228 & 0x800) != 0)) {
    FUN_8005062c(0x80202138,uRam80207621,uRam80207623,uRam80207622,uRam80207624);
  }
  return;
}
