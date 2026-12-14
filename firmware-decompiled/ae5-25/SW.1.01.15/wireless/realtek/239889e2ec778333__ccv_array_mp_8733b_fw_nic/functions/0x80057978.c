// 功能：功能未能确认。读取 0x80200178 的字，写入 a0+0x0 指向的字节，比较 v1 与 227，经 0x80200178 回调。
// 名称：FUN_80057978
// 地址：0x80057978
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80057978(undefined1 *param_1,undefined4 param_2,byte param_3)

{
  undefined4 uVar1;

  if ((param_1 == (undefined1 *)0x0) || (0xe2 < param_3)) {
    uVar1 = 0;
  }
  else {
    *param_1 = 0xff;
    param_1[2] = 0x1f;
    param_1[3] = param_3 + 8;
    param_1[4] = 0;
    param_1[5] = param_3 + 6;
    (*pcRam80200178)(param_1 + 6,param_2,param_3);
    uVar1 = 1;
  }
  return uVar1;
}
