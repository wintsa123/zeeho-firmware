// 功能：/dev/mem 的 llseek：持锁校验物理地址范围并更新文件位置。
// 名称：memory_lseek
// 地址：0xc0568218
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 memory_lseek(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  bool bVar1;

  down_write(*(int *)(param_1 + 0x10) + 100);
  if (param_5 != 0) {
    if (param_5 != 1) {
      param_3 = 0xffffffea;
      param_4 = -1;
      goto LAB_c0568260;
    }
    bVar1 = CARRY4(param_3,*(uint *)(param_1 + 0x30));
    param_3 = param_3 + *(uint *)(param_1 + 0x30);
    param_4 = *(int *)(param_1 + 0x34) + param_4 + (uint)bVar1;
  }
  if (param_4 == -1 && 0xfffff000 < param_3) {
    param_3 = 0xffffffb5;
    param_4 = -1;
  }
  else {
    *(uint *)(param_1 + 0x30) = param_3;
    *(int *)(param_1 + 0x34) = param_4;
  }
LAB_c0568260:
  up_write(*(int *)(param_1 + 0x10) + 100);
  return CONCAT44(param_4,param_3);
}
