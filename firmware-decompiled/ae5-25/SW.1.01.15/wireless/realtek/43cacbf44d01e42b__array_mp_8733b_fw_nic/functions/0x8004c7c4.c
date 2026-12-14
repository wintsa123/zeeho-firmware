// 功能：分阶段初始化本地处理函数和回调槽，向 0x8020024c 提交含周期值 100 与计数 0xffffffff 的回调记录。
// 名称：FUN_8004c7c4
// 地址：0x8004c7c4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c7c4(void)

{
  FUN_8004c6ac();
  (*pcRam80200528)();
  FUN_80040e60();
  FUN_80040e9c();
  (*pcRam802001f4)();
  FUN_8005002c();
  FUN_8004c5d8();
  FUN_8004f49c();
  FUN_80056aa8();
  FUN_80057fc4();
  (*pcRam802006f4)();
  FUN_80044e08();
  FUN_800415f8();
  FUN_8004fb2c();
  (*pcRam802003b4)();
  FUN_800578c8();
  (*pcRam802007e4)();
  FUN_80049a00();
  (*pcRam8020024c)(0x80049875,0,100,0xffffffff,1);
  FUN_80049a70();
  FUN_8004da80();
  FUN_800586c8();
  return;
}
