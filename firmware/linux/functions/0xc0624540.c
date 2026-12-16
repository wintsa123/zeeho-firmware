// 功能：遍历 offload 类型注册链表查找匹配项并摘除节点，未命中时通过 printk 打印告警，最后统一 synchronize_net 等待在途处理结束。
// 名称：dev_remove_offload
// 地址：0xc0624540
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_remove_offload(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  puVar1 = DAT_c0800e84;
  if ((undefined4 **)DAT_c0800e84 != &DAT_c0800e84) {
    do {
      if (param_1 == puVar1 + -4) {
        piVar3 = (int *)param_1[5];
        iVar2 = param_1[4];
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        param_1[5] = 0x200;
        goto LAB_c0624574;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c0800e84);
  }
  printk(&DAT_c0784040,param_1);
LAB_c0624574:
  synchronize_net();
  return;
}
