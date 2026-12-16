// 功能：mtdblock 读扇区：按扇区号与块大小计算 MTD 偏移，调用 mtd_read 读取并拷贝到请求缓冲区。
// 名称：mtdblock_readsect
// 地址：0xc05acd14
// 组件：Linux
// 反编译器：Ghidra 12.2

int mtdblock_readsect(int param_1,int param_2,void *param_3)

{
  int iVar1;
  uint __n;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  size_t asStack_2c [2];

  param_2 = param_2 << 9;
  iVar2 = *(int *)(param_1 + 0x74);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = 0x200;
  if (iVar2 == 0) {
    iVar2 = mtd_read(uVar4,0x200,param_2,0,0x200,asStack_2c,param_3);
    return iVar2;
  }
  while( true ) {
    while( true ) {
      uVar5 = __aeabi_uidivmod(param_2,iVar2);
      iVar1 = (int)((ulonglong)uVar5 >> 0x20);
      __n = iVar2 - iVar1;
      if (uVar3 <= __n) {
        __n = uVar3;
      }
      if ((*(int *)(param_1 + 0x78) == 0) || (iVar2 * (int)uVar5 != *(int *)(param_1 + 0x70)))
      break;
      uVar3 = uVar3 - __n;
      mmiocpy(param_3,(void *)(iVar1 + *(int *)(param_1 + 0x6c)),__n);
      param_2 = param_2 + __n;
      param_3 = (void *)((int)param_3 + __n);
      if ((int)uVar3 < 1) {
        return 0;
      }
    }
    iVar1 = mtd_read(uVar4,asStack_2c,param_2,0,__n,asStack_2c,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (__n != asStack_2c[0]) break;
    uVar3 = uVar3 - __n;
    param_3 = (void *)((int)param_3 + __n);
    param_2 = param_2 + __n;
    if ((int)uVar3 < 1) {
      return 0;
    }
  }
  return -5;
}
