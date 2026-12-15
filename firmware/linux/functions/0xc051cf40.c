// 功能：sysfs 设置队列随机性标志：解析布尔值，非零置位 QUEUE_FLAG_RANDOM，零时清除。
// 名称：queue_store_random
// 地址：0xc051cf40
// 组件：Linux
// 反编译器：Ghidra 12.2

int queue_store_random(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int aiStack_14 [2];

  iVar1 = _kstrtoul(param_2,10,aiStack_14);
  if (iVar1 == 0) {
    if (-1 < param_3) {
      disableIRQinterrupts();
      if (aiStack_14[0] == 0) {
        uVar2 = *(uint *)(param_1 + 0x204) & 0xfffeffff;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x204) | 0x10000;
      }
      *(uint *)(param_1 + 0x204) = uVar2;
      enableIRQinterrupts();
    }
  }
  else {
    param_3 = -0x16;
  }
  return param_3;
}
