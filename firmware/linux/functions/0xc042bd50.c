// 功能：尝试摘除待执行工作：关中断查其 pool，处理队列中或定时器上的 pending work，成功则清位并调整在途计数，失败返回 -EAGAIN。
// 名称：try_to_grab_pending
// 地址：0xc042bd50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 try_to_grab_pending(uint *param_1,int param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  undefined8 uVar8;

  disableIRQinterrupts();
  *param_3 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  uVar4 = 0;
  if (param_2 != 0) {
    uVar8 = del_timer(param_1 + 4);
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    in_NG = (int)uVar8 < 0;
    in_ZR = (int)uVar8 == 0;
    in_CY = '\x01';
    in_OV = '\0';
    if (!(bool)in_ZR) {
      return 1;
    }
  }
  disableIRQinterrupts();
  uVar1 = *param_1;
  uVar5 = uVar1 | 1;
  *param_1 = uVar5;
  uVar3 = 0;
  if ((uVar1 & 1) != 0) {
    iVar2 = get_work_pool(param_1,uVar4,uVar5,
                          (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) <<
                          0x1b,param_4);
    if ((((iVar2 != 0) && ((int)(*param_1 << 0x1d) < 0)) &&
        (piVar7 = (int *)(*param_1 & 0xffffff00), piVar7 != (int *)0x0)) && (iVar2 == *piVar7)) {
      if ((int)(*param_1 << 0x1e) < 0) {
        pwq_activate_delayed_work(param_1);
      }
      uVar1 = param_1[1];
      puVar6 = (uint *)param_1[2];
      *(uint **)(uVar1 + 4) = puVar6;
      *puVar6 = uVar1;
      param_1[1] = (uint)(param_1 + 1);
      param_1[2] = (uint)(param_1 + 1);
      pwq_dec_nr_in_flight(piVar7,(*param_1 & 0xff) >> 4);
      iVar2 = *(int *)(iVar2 + 8);
      if ((-1 < (int)(*param_1 << 0x1f)) && (DAT_c08346db == '\0')) {
        DAT_c08346db = '\x01';
        warn_slowpath_null("kernel/workqueue.c",0x268);
      }
      *param_1 = iVar2 << 5 | 1;
      return 1;
    }
    if ((*param_1 & 0x14) != 0x10) {
      return 0xfffffff5;
    }
    uVar3 = 0xfffffffe;
  }
  return uVar3;
}
