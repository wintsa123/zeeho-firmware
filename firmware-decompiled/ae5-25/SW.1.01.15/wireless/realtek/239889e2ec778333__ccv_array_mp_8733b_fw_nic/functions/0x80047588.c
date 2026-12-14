// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_800475ca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80047588
// 地址：0x80047588
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047588(char param_1)

{
  undefined1 uVar1;

  if (param_1 == '\0') {
    *(undefined1 *)(iRam802046d8 + 1) = 0;
  }
  else {
    if (param_1 == '\x01') {
      uVar1 = 1;
    }
    else if (param_1 == '\x02') {
      uVar1 = 2;
    }
    else {
      if (param_1 != '\x03') goto LAB_800475ca;
      uVar1 = 3;
    }
    *(undefined1 *)(iRam802046d8 + 1) = uVar1;
  }
LAB_800475ca:
  *(undefined1 *)(iRam802046d8 + 2) = 1;
  *(undefined1 *)(iRam802046d8 + 3) = 1;
  *(undefined1 *)(iRam802046d8 + 4) = 4;
  *(undefined2 *)(iRam802046e4 + 2) = 0xff;
  *(undefined1 *)(iRam802046e4 + 4) = 5;
  *(undefined1 *)(iRam802046e4 + 5) = 1;
  *(undefined2 *)(iRam802046e4 + 6) = 5;
  *(undefined1 *)(iRam802046e4 + 8) = 5;
  *(undefined1 *)(iRam802046e4 + 9) = 1;
  *(undefined2 *)(iRam802046e4 + 10) = 0x32;
  *(undefined1 *)(iRam802046e4 + 0xc) = 5;
  *(undefined1 *)(iRam802046e4 + 0xd) = 1;
  *(undefined2 *)(iRam802046e4 + 0xe) = 0x32;
  *(undefined1 *)(iRam802046e4 + 0x10) = 5;
  *(undefined1 *)(iRam802046e4 + 0x11) = 1;
  *(undefined2 *)(iRam802046e4 + 0x12) = 0xf;
  *(undefined1 *)(iRam802046e4 + 0x14) = 5;
  *(undefined1 *)(iRam802046e4 + 0x15) = 1;
  *(undefined2 *)(iRam802046e4 + 0x26) = 0x14;
  *(undefined1 *)(iRam802046e4 + 0x28) = 5;
  *(undefined1 *)(iRam802046e4 + 0x29) = 1;
  *(undefined2 *)(iRam802046e4 + 0x16) = 0x1e;
  *(undefined1 *)(iRam802046e4 + 0x18) = 2;
  *(undefined1 *)(iRam802046e4 + 0x19) = 0;
  *(undefined2 *)(iRam802046e4 + 0x1a) = 5;
  *(undefined1 *)(iRam802046e4 + 0x1c) = 5;
  *(undefined1 *)(iRam802046e4 + 0x1d) = 0;
  *(undefined2 *)(iRam802046e4 + 0x1e) = *(undefined2 *)(iRam802046e4 + 0x1a);
  *(undefined1 *)(iRam802046e4 + 0x20) = 2;
  *(undefined1 *)(iRam802046e4 + 0x21) = 0;
  *(short *)(iRam802046e4 + 0x22) = *(short *)(iRam802046e4 + 0x16) + -10;
  *(undefined1 *)(iRam802046e4 + 0x24) = *(undefined1 *)(iRam802046e4 + 0x18);
  *(undefined1 *)(iRam802046e4 + 0x25) = *(undefined1 *)(iRam802046e4 + 0x19);
  return;
}
