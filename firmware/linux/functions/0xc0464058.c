// 功能：调整 mempool 最小元素数：关中断下按新 size 分配元素数组，补充分配新元素或释放多余元素并更新池计数。
// 名称：mempool_resize
// 地址：0xc0464058
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mempool_resize(uint *param_1,uint param_2)

{
  code *pcVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  void *__src;
  byte in_Q;

  if ((int)param_2 < 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0464134);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  if ((int)*param_1 < (int)param_2) {
    if ((param_2 >> 0x1e != 0) ||
       (__dest = (void *)__kmalloc(param_2 << 2,0x24000c0,*param_1,
                                   (uint)(byte)(((int)param_2 < 0) << 4 | (param_2 == 0) << 3 | 4U |
                                               in_Q) << 0x1b), __dest == (void *)0x0)) {
      return 0xfffffff4;
    }
    disableIRQinterrupts();
    if ((int)param_2 <= (int)*param_1) {
      kfree();
      return 0;
    }
    __src = (void *)param_1[2];
    mmiocpy(__dest,__src,param_1[1] << 2);
    kfree(__src);
    param_1[2] = (uint)__dest;
    *param_1 = param_2;
    if ((int)param_1[1] < (int)param_2) {
      do {
        iVar2 = (*(code *)param_1[4])(0x24000c0,param_1[3]);
        if (iVar2 == 0) {
          return 0;
        }
        disableIRQinterrupts();
        uVar3 = param_1[1];
        if ((int)*param_1 <= (int)uVar3) {
          (*(code *)param_1[5])(iVar2,param_1[3]);
          return 0;
        }
        param_1[1] = uVar3 + 1;
        *(int *)(param_1[2] + uVar3 * 4) = iVar2;
      } while ((int)param_1[1] < (int)*param_1);
    }
  }
  else {
    uVar3 = param_1[1];
    while ((int)param_2 < (int)uVar3) {
      param_1[1] = uVar3 - 1;
      (*(code *)param_1[5])(*(undefined4 *)(param_1[2] + (uVar3 - 1) * 4),param_1[3]);
      disableIRQinterrupts();
      uVar3 = param_1[1];
    }
    *param_1 = param_2;
  }
  return 0;
}
