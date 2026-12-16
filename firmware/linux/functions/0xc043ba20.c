// 功能：更新 PM QoS 目标值：根据请求类型把节点 plist_del/plist_add 到对应约束列表，重新计算聚合值，变化时调用 blocking_notifier_call_chain 通知。
// 名称：pm_qos_update_target
// 地址：0xc043ba20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pm_qos_update_target(int *param_1,int *param_2,int param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  disableIRQinterrupts();
  if (param_1 == (int *)*param_1) {
    iVar6 = param_1[4];
LAB_c043ba50:
    if (param_4 == -1) {
      param_4 = param_1[3];
    }
    if (param_3 != 1) goto LAB_c043ba5e;
LAB_c043bae8:
    plist_del(param_2,param_1);
LAB_c043baf0:
    *param_2 = param_4;
    param_2[1] = (int)(param_2 + 1);
    param_2[2] = (int)(param_2 + 1);
    param_2[3] = (int)(param_2 + 3);
    param_2[4] = (int)(param_2 + 3);
    plist_add(param_2,param_1);
  }
  else {
    iVar6 = param_1[5];
    if (iVar6 == 2) {
      iVar6 = *(int *)(*param_1 + -0xc);
      goto LAB_c043ba50;
    }
    if (iVar6 != 3) {
      if (iVar6 != 1) goto LAB_c043ba48;
      iVar6 = *(int *)(param_1[1] + -0xc);
      goto LAB_c043ba50;
    }
    piVar5 = (int *)*param_1;
    iVar6 = 0;
    if (param_1 == piVar5) goto LAB_c043ba50;
    do {
      piVar4 = piVar5 + -3;
      piVar5 = (int *)*piVar5;
      iVar6 = iVar6 + *piVar4;
    } while (param_1 != piVar5);
    if (param_4 == -1) {
      param_4 = param_1[3];
    }
    if (param_3 == 1) goto LAB_c043bae8;
LAB_c043ba5e:
    if (param_3 == 2) {
      plist_del(param_2,param_1);
    }
    else if (param_3 == 0) goto LAB_c043baf0;
  }
  if (param_1 == (int *)*param_1) {
    iVar3 = param_1[4];
  }
  else {
    iVar3 = param_1[5];
    if (iVar3 == 2) {
      iVar3 = *(int *)(*param_1 + -0xc);
    }
    else if (iVar3 == 3) {
      iVar3 = 0;
      for (piVar5 = (int *)*param_1; param_1 != piVar5; piVar5 = (int *)*piVar5) {
        iVar3 = iVar3 + piVar5[-3];
      }
    }
    else {
      if (iVar3 != 1) {
LAB_c043ba48:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc043ba48);
        (*pcVar1)();
      }
      iVar3 = *(int *)(param_1[1] + -0xc);
    }
  }
  param_1[2] = iVar3;
  if (iVar6 == iVar3) {
    uVar2 = 0;
  }
  else {
    if (param_1[6] == 0) {
      return 1;
    }
    blocking_notifier_call_chain(param_1[6],iVar3,0);
    uVar2 = 1;
  }
  return uVar2;
}
