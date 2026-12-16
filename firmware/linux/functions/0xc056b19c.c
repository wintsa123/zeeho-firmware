// 功能：通过 IDR 分配递增整数 ID：idr_preload 后从上次 ID+1 起 idr_alloc，成功后记录新 ID 并返回 0，失败返回 -EBUSY。
// 名称：_AllocateIntegerId
// 地址：0xc056b19c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _AllocateIntegerId(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;

  idr_preload(0x24002c0);
  iVar2 = *(int *)(param_1 + 0x18) + 1;
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  iVar2 = idr_alloc(param_1,param_2,iVar2,0,0x2080020);
  if (0 < iVar2) {
    *param_3 = iVar2;
    *(int *)(param_1 + 0x18) = iVar2;
  }
  if (iVar2 < 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
