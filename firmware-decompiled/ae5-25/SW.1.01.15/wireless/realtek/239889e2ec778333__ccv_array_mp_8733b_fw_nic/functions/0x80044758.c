// 功能：两个输出指针可独立为空。第一处接收拼接后的 64 位读数，第二处接收另一对高低字读数的除法余数。
// 名称：FUN_80044758
// 地址：0x80044758
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044758(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  undefined8 uVar2;

  if (param_1 != (undefined8 *)0x0) {
    uVar2 = FUN_800482d4();
    *param_1 = uVar2;
  }
  if (param_2 != (uint *)0x0) {
    uVar1 = FUN_8004dbb0(bRam802051d2 >> 5,uRam80201804);
    *param_2 = uVar1;
  }
  return;
}
