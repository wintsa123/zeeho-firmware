// 功能：按 0 至 15 的索引选择四组寄存器窗口，合并两张字节表的对应项后写入，同时缓存第四参数。
// 名称：FUN_8004b2bc
// 地址：0x8004b2bc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004b2bc(uint param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  int iVar1;

  param_1 = param_1 & 0xff;
  if (1 < (byte)(param_4 - 1U)) {
    FUN_8004b288(param_1,param_2,param_3);
  }
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
    if ((param_1 + 0x4d4 & 0xff00) == 0) {
      iVar1 = iRam80201c24;
    }
    else {
      iVar1 = iRam80201c28;
    }
    break;
  case 4:
  case 5:
  case 6:
  case 7:
    if ((param_1 + 0x484 & 0xff00) == 0) {
      iVar1 = iRam80201c2c;
    }
    else {
      iVar1 = iRam80201c30;
    }
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    if ((param_1 + 0x4c8 & 0xff00) == 0) {
      iVar1 = iRam80201c34;
    }
    else {
      iVar1 = iRam80201c38;
    }
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if ((param_1 + 0x478 & 0xff00) == 0) {
      iVar1 = iRam80201c3c;
    }
    else {
      iVar1 = iRam80201c40;
    }
    break;
  default:
    goto LAB_8004b38e;
  }
  *(byte *)(param_1 + iVar1) = *(byte *)(param_1 + 0x80206b8e) | *(byte *)(param_1 + 0x80206b7e);
LAB_8004b38e:
  cRam80206b7b = param_4;
  return;
}
