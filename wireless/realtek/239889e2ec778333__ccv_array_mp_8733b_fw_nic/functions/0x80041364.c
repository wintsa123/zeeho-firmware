// 功能：按第二参数选择两张五项跳表之一，用第一参数选取寄存器掩码并更新状态位。
// 名称：FUN_80041364
// 地址：0x80041364
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041364(undefined1 param_1,char param_2)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_2 == '\0') {
    pcVar2 = pcRam802001a8;
    switch(param_1) {
    case 0:
      uVar4 = 1;
      pcVar2 = pcRam802001ac;
      uVar5 = uRam80201428;
      break;
    case 1:
      uVar4 = 4;
      uVar5 = 0xf;
      break;
    case 2:
      uVar4 = 4;
      uVar5 = 0xf0;
      break;
    case 3:
      uVar4 = 4;
      uVar5 = 0xf00;
      break;
    case 4:
      uVar4 = 4;
      uVar5 = 0xf000;
      break;
    default:
      goto LAB_8004144c;
    }
    (*pcVar2)(uVar4,uVar5);
LAB_8004144c:
    bVar1 = 0xf8;
    bVar3 = *pbRam8020142c;
    goto LAB_80041458;
  }
  switch(param_1) {
  case 0:
    uVar4 = 1;
    uVar5 = uRam80201428;
    break;
  case 1:
    uVar4 = 4;
    uVar5 = 0xf;
    break;
  case 2:
    uVar4 = 4;
    uVar5 = 0xf0;
    break;
  case 3:
    uVar4 = 4;
    uVar5 = 0xf00;
    break;
  case 4:
    uVar4 = 4;
    uVar5 = 0xf000;
    break;
  default:
    goto LAB_800413d4;
  }
  (*pcRam802001a8)(uVar4,uVar5);
LAB_800413d4:
  bVar3 = 0xff;
  bVar1 = *pbRam8020142c | 7;
LAB_80041458:
  *pbRam8020142c = bVar1 & bVar3;
  return;
}
