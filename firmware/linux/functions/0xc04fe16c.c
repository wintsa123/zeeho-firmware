// 功能：shmget 的额外检查：请求的 size 与已有共享段 shm_segsz 比较，超过则返回 -EINVAL。
// 名称：shm_more_checks
// 地址：0xc04fe16c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shm_more_checks(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x30) < *(uint *)(param_2 + 8)) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
