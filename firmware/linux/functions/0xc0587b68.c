// 功能：对匹配容器中的所有 class device 触发回调：遍历全局容器，命中 match 后按 flags 逐个调用回调。
// 名称：attribute_container_device_trigger
// 地址：0xc0587b68
// 组件：Linux
// 反编译器：Ghidra 12.2

void attribute_container_device_trigger(int param_1,code *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_20 [12];

  mutex_lock(&DAT_c08218bc);
  puVar2 = DAT_c08218c8;
  if ((undefined4 **)DAT_c08218c8 != &DAT_c08218c8) {
    do {
      while (iVar1 = (*(code *)puVar2[9])(puVar2,param_1), iVar1 == 0) {
LAB_c0587b92:
        puVar2 = (undefined4 *)*puVar2;
        if ((undefined4 **)puVar2 == &DAT_c08218c8) goto LAB_c0587bd2;
      }
      if ((int)(puVar2[10] << 0x1f) < 0) {
        (*param_2)(puVar2,param_1,0);
        goto LAB_c0587b92;
      }
      klist_iter_init(puVar2 + 2,auStack_20);
      while (iVar1 = klist_next(auStack_20), iVar1 != 0) {
        if (*(int *)(iVar1 + 0x18) == param_1) {
          (*param_2)(puVar2,param_1,iVar1 + 0x18);
        }
      }
      klist_iter_exit(auStack_20);
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c08218c8);
  }
LAB_c0587bd2:
  mutex_unlock(&DAT_c08218bc);
  return;
}
