// 功能：向优先级有序 plist 插入节点：按 prio 降序放置并维护同优先级轮转顺序
// 名称：plist_add
// 地址：0xc0530fbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void plist_add(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  piVar5 = param_1 + 3;
  if (piVar5 != (int *)param_1[3]) {
    warn_slowpath_null("lib/plist.c",0x50);
  }
  piVar6 = param_1 + 1;
  if (piVar6 != (int *)param_1[1]) {
    warn_slowpath_null("lib/plist.c",0x51);
  }
  if (param_2 != (int *)*param_2) {
    piVar2 = (int *)(*param_2 + -0xc);
    piVar1 = piVar2;
    piVar7 = (int *)0x0;
    while (piVar3 = piVar1, *piVar3 <= *param_1) {
      if ((int *)(piVar3[1] + -4) == piVar2) goto LAB_c053100e;
      piVar1 = (int *)(piVar3[1] + -4);
      piVar7 = piVar3;
    }
    param_2 = piVar3 + 3;
    piVar2 = piVar3;
    piVar3 = piVar7;
LAB_c053100e:
    if ((piVar3 == (int *)0x0) || (*param_1 != *piVar3)) {
      puVar4 = (undefined4 *)piVar2[2];
      piVar2[2] = (int)piVar6;
      param_1[1] = (int)(piVar2 + 1);
      param_1[2] = (int)puVar4;
      *puVar4 = piVar6;
    }
  }
  puVar4 = (undefined4 *)param_2[1];
  param_2[1] = (int)piVar5;
  param_1[3] = (int)param_2;
  param_1[4] = (int)puVar4;
  *puVar4 = piVar5;
  return;
}
