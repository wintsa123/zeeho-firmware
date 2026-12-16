// 功能：LZO 解压：调用 lzo1x_decompress_safe 把输入解压到输出页，返回解压状态，失败记录调试信息。
// 名称：lzo_uncompress
// 地址：0xc04d5564
// 组件：Linux
// 反编译器：Ghidra 12.2

uint lzo_uncompress(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,
                   size_t param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  void *__dest;
  size_t __n;
  int *piVar3;
  int *piVar4;
  uint __n_00;
  void *pvVar5;
  size_t sVar6;
  uint uVar7;
  uint uStack_24;

  pvVar5 = (void *)*param_2;
  uStack_24 = *(uint *)(param_7 + 0x18);
  if (0 < param_4) {
    piVar3 = param_3;
    sVar6 = param_6;
    do {
      __n = *(int *)(param_1 + 4) - param_5;
      if ((int)sVar6 <= (int)__n) {
        __n = sVar6;
      }
      sVar6 = sVar6 - __n;
      mmiocpy(pvVar5,(void *)(param_5 + *(int *)(*piVar3 + 0x1c)),__n);
      piVar4 = piVar3 + 1;
      piVar3 = (int *)(*piVar3 + 0x38);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + -1;
      param_5 = 0;
      piVar3 = piVar4;
      pvVar5 = (void *)((int)pvVar5 + __n);
    } while (param_3 + param_4 != piVar4);
    pvVar5 = (void *)*param_2;
  }
  iVar2 = lzo1x_decompress_safe(pvVar5,param_6,param_2[1],&uStack_24);
  uVar7 = uStack_24;
  if (iVar2 == 0) {
    __dest = (void *)(**(code **)(param_7 + 8))(param_7);
    pvVar5 = (void *)param_2[1];
    __n_00 = uVar7;
    while (__dest != (void *)0x0) {
      if (__n_00 < 0x1001) {
        mmiocpy(__dest,pvVar5,__n_00);
        break;
      }
      mmiocpy(__dest,pvVar5,0x1000);
      __n_00 = __n_00 - 0x1000;
      pvVar5 = (void *)((int)pvVar5 + 0x1000);
      __dest = (void *)(**(code **)(param_7 + 0xc))(param_7);
    }
    (**(code **)(param_7 + 0x10))(param_7);
  }
  else {
    uVar7 = 0xfffffffb;
  }
  return uVar7;
}
