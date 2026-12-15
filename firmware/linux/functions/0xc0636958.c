// 功能：执行待处理的 linkwatch 队列：循环取设备条目、清 pending 标志并调用 linkwatch_do_dev 处理，处理超时数后重新安排工作。
// 名称：__linkwatch_run_queue
// 地址：0xc0636958
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __linkwatch_run_queue(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *extraout_r1;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  byte in_Q;
  undefined8 uVar9;
  int *piStack_28;
  int *piStack_24;

  piVar1 = DAT_c082effc;
  piStack_24 = (int *)&piStack_28;
  piStack_28 = (int *)&piStack_28;
  if (param_1 == 0) {
    uVar3 = 0xffff8ad0;
    bVar7 = true;
    bVar8 = false;
    _DAT_c084c308 = -0x74cc;
  }
  else {
    uVar3 = -_DAT_c084c308 - 30000;
    bVar7 = -_DAT_c084c308 + -0x74cc < 0;
    bVar8 = uVar3 == 0xffffff9c;
    if (bVar7) {
      _DAT_c084c308 = -30000;
    }
  }
  disableIRQinterrupts();
  _DAT_c084c304 = _DAT_c084c304 & 0xfffffffe;
  disableIRQinterrupts();
  piVar2 = (int *)((uint)(byte)(bVar7 << 4 | bVar8 << 3 | (0xffffff9b < uVar3) << 2 |
                                SCARRY4(uVar3,100) << 1 | in_Q) << 0x1b);
  if ((int **)DAT_c082effc != &DAT_c082effc) {
    DAT_c082effc[1] = (int)&piStack_28;
    piStack_28 = DAT_c082effc;
    *DAT_c082f000 = (int)&piStack_28;
    piStack_24 = DAT_c082f000;
    DAT_c082effc = (int *)&DAT_c082effc;
    DAT_c082f000 = (int *)&DAT_c082effc;
    piVar2 = piVar1;
  }
LAB_c06369bc:
  if (&piStack_28 == (int **)piStack_28) {
LAB_c06369ee:
    if ((int **)DAT_c082effc != &DAT_c082effc) {
      linkwatch_schedule_work(0);
    }
    enableIRQinterrupts();
    return;
  }
  do {
    piVar1 = piStack_28;
    piVar6 = piStack_28 + -0xaa;
    iVar4 = *piStack_28;
    piVar5 = (int *)piStack_28[1];
    *(int **)(iVar4 + 4) = piVar5;
    *piVar5 = iVar4;
    *piStack_28 = (int)piStack_28;
    piVar1[1] = (int)piVar1;
    if (param_1 != 0) {
      uVar9 = linkwatch_urgent_event(piVar6,piVar2);
      piVar5 = DAT_c082f000;
      piVar2 = (int *)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == 0) break;
    }
    enableIRQinterrupts();
    linkwatch_do_dev(piVar6);
    disableIRQinterrupts();
    piVar2 = extraout_r1;
    if (&piStack_28 == (int **)piStack_28) goto LAB_c06369ee;
  } while( true );
  DAT_c082f000 = piVar1;
  *piVar1 = (int)&DAT_c082effc;
  piVar1[1] = (int)piVar5;
  *piVar5 = (int)piVar1;
  goto LAB_c06369bc;
}
