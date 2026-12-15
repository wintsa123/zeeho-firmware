// 功能：sysfs 设置 max_sectors_kb：解析 KB 值，校验位于 2KB 与硬件 max_hw_sectors 之间，换算成 512 字节扇区写入 q->max_sectors，非法返回 -EINVAL。
// 名称：queue_max_sectors_store
// 地址：0xc051ceac
// 组件：Linux
// 反编译器：Ghidra 12.2

int queue_max_sectors_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uStack_14;

  uVar3 = *(uint *)(param_1 + 0x2fc);
  iVar1 = _kstrtoul(param_2,10,&uStack_14);
  if (iVar1 == 0) {
    if (param_3 < 0) {
      return param_3;
    }
    uVar3 = uVar3 >> 1;
    uVar2 = *(uint *)(param_1 + 0x300) >> 1;
    if (uVar3 != 0) {
      if (uVar2 == 0) {
        uVar2 = uVar3;
      }
      else if (uVar3 <= uVar2) {
        uVar2 = uVar3;
      }
    }
    bVar4 = uVar2 == uStack_14;
    if (uStack_14 <= uVar2) {
      bVar4 = uStack_14 == 3;
    }
    if ((uStack_14 <= uVar2 && 2 < uStack_14) && !bVar4) {
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x308) = uStack_14 << 1;
      enableIRQinterrupts();
      return param_3;
    }
  }
  return -0x16;
}
