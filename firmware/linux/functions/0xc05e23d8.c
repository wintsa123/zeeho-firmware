// 功能：设置 EAN 接口备用设置：按 alt=1 启用端点连接并签发工作，alt 变化时先关闭旧连接；通过 config_ep_by_speed 按当前速度配置端点并排队 work。
// 名称：ean_set_alt
// 地址：0xc05e23d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ean_set_alt(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x18) + 0x1c);
  printk(&DAT_c076fec4,"ean_set_alt",0x80000000,*(int *)(param_1 + 0x18),param_4);
  *(int *)(_DAT_c084a808 + 0xcc) = param_1;
  if (*(byte *)(param_1 + 0x6c) == param_2) {
    if (1 < param_3) {
      return 0xffffffea;
    }
    piVar2 = *(int **)(param_1 + 0x140);
    if (*piVar2 == 0) {
      if (param_3 != 1) {
        return 0;
      }
      goto LAB_c05e2436;
    }
    (**(code **)(param_1 + 0x3c))(param_1);
  }
  if (param_3 != 1) {
    return 0;
  }
  piVar2 = *(int **)(param_1 + 0x140);
  if (*piVar2 != 0) {
    return 0;
  }
LAB_c05e2436:
  if (((piVar2[9] == 0) || (*(int *)(*(int *)(param_1 + 0x144) + 0x24) == 0)) &&
     ((iVar1 = config_ep_by_speed(*puVar3,param_1), iVar1 != 0 ||
      (iVar1 = config_ep_by_speed(*puVar3,param_1,*(undefined4 *)(param_1 + 0x144)), iVar1 != 0))))
  {
    *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x24) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x144) + 0x24) = 0;
    printk(&DAT_c077a03c);
    return 0xffffffea;
  }
  ean_connect(param_1);
  *(undefined1 *)(_DAT_c084a808 + 0x75) = 1;
  queue_work_on(1,*(undefined4 *)(param_1 + 0x158),param_1 + 0x148);
  return 0;
}
