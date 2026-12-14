// 功能：功能未能确认。读取 0x80206bdc 的字节，写入 a1+0x1ab3 指向的字节，比较 a1 与 1，经 0x80200584 回调。
// 名称：FUN_8005839c
// 地址：0x8005839c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005839c(byte param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = bRam80206bdc >> 1 & 0xf;
  if ((cRam80206be0 == '\x01') &&
     (iVar1 = uVar2 * 0xc, (*(byte *)(iVar1 + -0x7fdf9418) & 0xf) == param_1)) {
    if ((*(byte *)(iVar1 + -0x7fdf9415) & 1) != 0) {
      *(byte *)(iVar1 + -0x7fdf9415) = *(byte *)(iVar1 + -0x7fdf9415) & 0xfe;
      iVar1 = (*pcRam80200584)(param_1,1);
      if (iVar1 == 0) {
        *(int *)(uVar2 * 0x34 + -0x7fdf92c4) = *(int *)(uVar2 * 0x34 + -0x7fdf92c4) + 1;
      }
      else {
        *(int *)(uVar2 * 0x34 + -0x7fdf92c8) = *(int *)(uVar2 * 0x34 + -0x7fdf92c8) + 1;
        (*pcRam80200708)(2,uVar2);
        cRam80206be0 = '\x02';
      }
    }
  }
  return;
}
