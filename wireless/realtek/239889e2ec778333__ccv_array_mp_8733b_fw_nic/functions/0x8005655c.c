// 功能：从五个选择项中读取对应的寄存器值，经掩码判断后进入后续处理。
// 名称：FUN_8005655c
// 地址：0x8005655c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005655c(undefined1 param_1)

{
  ushort *puVar1;
  ushort uVar2;

  uVar2 = 0;
  switch(param_1) {
  case 0:
    puVar1 = puRam80201a24;
    break;
  case 1:
    puVar1 = puRam80201a28;
    break;
  case 2:
    puVar1 = puRam80201a2c;
    break;
  case 3:
    puVar1 = puRam80201a30;
    break;
  case 4:
    puVar1 = puRam80201a34;
    break;
  default:
    goto LAB_800565b2;
  }
  uVar2 = *puVar1;
LAB_800565b2:
  if ((uVar2 & 0x4000) != 0) {
    (*pcRam802006cc)();
  }
  return;
}
