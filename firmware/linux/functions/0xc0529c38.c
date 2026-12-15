// 功能：遍历 blkcg 下所有 blkg 输出统计：关中断遍历队列链表，对每个 blkg 调用 prfill 回调累加总量，最后输出 "Total %llu\n"。
// 名称：blkcg_print_blkgs
// 地址：0xc0529c38
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkcg_print_blkgs(undefined4 param_1,int param_2,code *param_3,uint *param_4,undefined4 param_5
                      ,char param_6)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  longlong lVar6;

  uVar3 = *(uint *)(param_2 + 0x74);
  if ((uVar3 == 0) || (piVar4 = (int *)(uVar3 - 0xc), piVar4 == (int *)0x0)) {
    lVar1 = 0;
  }
  else {
    lVar1 = 0;
    do {
      disableIRQinterrupts();
      if (param_4 != (uint *)0x0) {
        uVar2 = *param_4;
        uVar5 = uVar2 + 0x1f & (int)uVar2 >> 0x20;
        if (uVar3 < 0xc) {
          uVar5 = uVar2;
        }
        if ((int)((*(uint *)(*piVar4 + 0x2e0 + ((int)uVar5 >> 5) * 4) >> (uVar2 & 0x1f)) << 0x1f) <
            0) {
          lVar6 = (*param_3)(param_1,piVar4[uVar2 + 0x36],param_5);
          lVar1 = lVar6 + lVar1;
        }
      }
      enableIRQinterrupts();
      uVar3 = piVar4[3];
    } while ((uVar3 != 0) && (piVar4 = (int *)(uVar3 - 0xc), piVar4 != (int *)0x0));
  }
  if (param_6 == '\0') {
    return;
  }
  seq_printf(param_1,"Total %llu\n",(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return;
}
