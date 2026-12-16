// 功能：按 0、2 至 14 的偶数偏移选择四组寄存器地址窗口并返回半字，其他偏移返回 0。
// 名称：FUN_8004b060
// 地址：0x8004b060
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined2 FUN_8004b060(uint param_1)

{
  int iVar1;

  param_1 = param_1 & 0xff;
  switch(param_1) {
  case 0:
  case 2:
    if ((param_1 + 0x4d4 & 0xff00) == 0) {
      iVar1 = iRam80201c24;
    }
    else {
      iVar1 = iRam80201c28;
    }
    break;
  default:
    return 0;
  case 4:
  case 6:
    if ((param_1 + 0x484 & 0xff00) == 0) {
      iVar1 = iRam80201c2c;
    }
    else {
      iVar1 = iRam80201c30;
    }
    break;
  case 8:
  case 10:
    if ((param_1 + 0x4c8 & 0xff00) == 0) {
      iVar1 = iRam80201c34;
    }
    else {
      iVar1 = iRam80201c38;
    }
    break;
  case 0xc:
  case 0xe:
    if ((param_1 + 0x478 & 0xff00) != 0) {
      return *(undefined2 *)(param_1 + iRam80201c40);
    }
    iVar1 = iRam80201c3c;
  }
  return *(undefined2 *)(param_1 + iVar1);
}
