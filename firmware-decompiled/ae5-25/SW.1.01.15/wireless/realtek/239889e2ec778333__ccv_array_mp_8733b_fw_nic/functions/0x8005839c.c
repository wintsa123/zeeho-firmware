// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7fdf9418、0x7fdf9415、0x7fdf92c4。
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
