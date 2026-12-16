// 功能：读取参与分派的计数值，按十项跳表选择本地处理例程，并将读数交给选中的分支。
// 名称：FUN_80047e30
// 地址：0x80047e30
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047e30(char param_1)

{
  undefined4 uVar1;

  if ((*(char *)(iRam802046d8 + 1) != '\0') || (param_1 == '\0')) {
    uVar1 = FUN_800482ec(0);
    FUN_800474d4(1,param_1);
    switch(param_1) {
    case '\0':
      FUN_800479f8(uVar1);
      break;
    case '\x01':
      FUN_80047a40(uVar1);
      break;
    case '\x02':
      FUN_80047b5c(uVar1);
      break;
    case '\x03':
      FUN_80047d48(uVar1);
      break;
    case '\x04':
      FUN_80047bc8(uVar1);
      break;
    case '\x05':
      FUN_80047bf8(uVar1);
      break;
    case '\x06':
      FUN_80047c90(uVar1);
      break;
    case '\a':
      FUN_80047d8c(uVar1);
      break;
    case '\b':
      FUN_80047994(uVar1);
      break;
    case '\t':
      FUN_80047554(uVar1);
      break;
    default:
      FUN_80047530(0x800);
    }
  }
  return;
}
