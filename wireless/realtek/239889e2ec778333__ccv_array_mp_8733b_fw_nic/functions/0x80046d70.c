// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80057c1c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80046d70
// 地址：0x80046d70
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046d70(undefined4 param_1,undefined1 param_2,undefined4 param_3,short param_4)

{
  ushort uVar1;

  uVar1 = param_4 + 4U & 0xff;
  if (uVar1 < 0xd3) {
    uRam802043f4 = param_2;
    sRam802043f6 = param_4;
    (*pcRam80200178)(0x802043f8,param_3);
  }
  else {
    uRam802043f4 = 5;
    sRam802043f6 = 0;
    uVar1 = 4;
  }
  FUN_80057c1c(param_1,0x802043f4,uVar1);
  return;
}
