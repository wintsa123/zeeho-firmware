// 功能：scsi 设备序列推进：把序列位置加一后通过 bus_find_device 取下一个设备，并释放当前设备引用。
// 名称：scsi_seq_next
// 地址：0xc059ebc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_seq_next(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *param_3;
  *param_3 = uVar2 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  uVar1 = bus_find_device(&DAT_c08224c8,param_2,0,0xc059e985,param_4);
  put_device(param_2);
  return uVar1;
}
