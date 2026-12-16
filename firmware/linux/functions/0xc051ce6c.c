// 功能：sysfs 设置最大 discard 扇区数：解析字节数并检查与 discard_granularity 对齐，转换为扇区后限幅到 max_discard_sectors，写回 max_discard_sectors，非法值返回 -EINVAL。
// 名称：queue_discard_max_store
// 地址：0xc051ce6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int queue_discard_max_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint auStack_14 [2];

  iVar1 = _kstrtoul(param_2,10,auStack_14);
  if (iVar1 == 0) {
    if (param_3 < 0) {
      return param_3;
    }
    if ((*(int *)(param_1 + 0x330) - 1U & auStack_14[0]) == 0) {
      uVar2 = auStack_14[0] >> 9;
      if (*(uint *)(param_1 + 0x328) <= auStack_14[0] >> 9) {
        uVar2 = *(uint *)(param_1 + 0x328);
      }
      *(uint *)(param_1 + 0x324) = uVar2;
      return param_3;
    }
  }
  return -0x16;
}
