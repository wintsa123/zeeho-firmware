// 功能：为 gendisk 分配 dev_t：动态扩展设备号通过 idr_preload/idr_alloc 在 ext_devt_idr 中申请，返回 dev_t 或错误码。
// 名称：blk_alloc_devt
// 地址：0xc0524e24
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blk_alloc_devt(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 auStack_18 [3];

  iVar4 = param_1[0x5a];
  piVar3 = param_1;
  if ((param_1 == (int *)0x0) || (piVar3 = param_1 + -0x10, iVar4 == 0)) {
    iVar2 = piVar3[2];
  }
  else {
    piVar3 = (int *)(param_1[10] + -0x68);
    iVar2 = *(int *)(param_1[10] + -0x60);
  }
  if (iVar4 < iVar2) {
    *param_2 = iVar4 + piVar3[1] | *piVar3 << 0x14;
    return 0;
  }
  idr_preload(0x24000c0);
  *(int *)(((uint)auStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_18 & 0xffffe000) + 4) + 0x200;
  auStack_18[0] = 0x2000000;
  uVar1 = idr_alloc(&DAT_c0847f38,param_1,0,0x100000);
  __local_bh_enable_ip(0xc0524e5e,0x200);
  if (-1 < (int)uVar1) {
    *param_2 = uVar1 | 0x10300000;
    return 0;
  }
  if (uVar1 == 0xffffffe4) {
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}
