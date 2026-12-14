// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7fdf9430、0x7fdf942d、0x7fdf92dc。
// 名称：FUN_80058238
// 地址：0x80058238
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80058238(byte param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = bRam80206bc4 >> 1 & 0xf;
  if ((cRam80206bc8 == '\x01') &&
     (iVar1 = uVar2 * 0xc, (*(byte *)(iVar1 + -0x7fdf9430) & 0xf) == param_1)) {
    if ((*(byte *)(iVar1 + -0x7fdf942d) & 1) != 0) {
      *(byte *)(iVar1 + -0x7fdf942d) = *(byte *)(iVar1 + -0x7fdf942d) & 0xfe;
      iVar1 = (*pcRam80200584)(param_1,1);
      if (iVar1 == 0) {
        *(int *)(uVar2 * 0x34 + -0x7fdf92dc) = *(int *)(uVar2 * 0x34 + -0x7fdf92dc) + 1;
      }
      else {
        *(int *)(uVar2 * 0x34 + -0x7fdf92e0) = *(int *)(uVar2 * 0x34 + -0x7fdf92e0) + 1;
        (*pcRam80200708)(2,uVar2);
        cRam80206bc8 = '\x02';
      }
    }
  }
  return;
}
