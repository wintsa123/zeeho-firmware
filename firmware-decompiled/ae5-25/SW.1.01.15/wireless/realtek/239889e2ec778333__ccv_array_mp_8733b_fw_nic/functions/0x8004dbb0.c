// 功能：按同一索引依次向 0x80200590 请求高字和低字，将组成的双字对第二参数取余并返回。
// 名称：FUN_8004dbb0
// 地址：0x8004dbb0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_8004dbb0(byte param_1,uint param_2)

{
  uint uVar1;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  uStack_18 = (*pcRam80200590)(param_1,1);
  uStack_20 = (*pcRam80200590)(param_1,0);
  uStack_1c = uStack_18;
  uVar1 = FUN_8004dad8(&uStack_20,param_2,'\0');
  return uVar1;
}
