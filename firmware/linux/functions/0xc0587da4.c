// 功能：设备移除时清理其容器 class device：遍历匹配容器，从 klist 删除并移除属性、device_unregister 或调用回调。
// 名称：attribute_container_remove_device
// 地址：0xc0587da4
// 组件：Linux
// 反编译器：Ghidra 12.2

void attribute_container_remove_device(int param_1,code *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_20 [8];

  mutex_lock(&DAT_c08218bc);
  puVar2 = DAT_c08218c8;
  if ((undefined4 **)DAT_c08218c8 != &DAT_c08218c8) {
    do {
      while (((int)(puVar2[10] << 0x1f) < 0 ||
             (iVar1 = (*(code *)puVar2[9])(puVar2,param_1), iVar1 == 0))) {
        puVar2 = (undefined4 *)*puVar2;
        if ((undefined4 **)puVar2 == &DAT_c08218c8) goto LAB_c0587e26;
      }
      klist_iter_init(puVar2 + 2,auStack_20);
LAB_c0587dea:
      iVar1 = klist_next(auStack_20);
      if (iVar1 != 0) {
        while (*(int *)(iVar1 + 0x18) == param_1) {
          klist_del();
          if (param_2 == (code *)0x0) {
            attribute_container_remove_attrs(iVar1 + 0x18,param_1,iVar1 + 0x18);
            device_unregister(iVar1 + 0x18);
            break;
          }
          (*param_2)(puVar2);
          iVar1 = klist_next(auStack_20);
          if (iVar1 == 0) goto LAB_c0587e1a;
        }
        goto LAB_c0587dea;
      }
LAB_c0587e1a:
      klist_iter_exit(auStack_20);
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c08218c8);
  }
LAB_c0587e26:
  mutex_unlock(&DAT_c08218bc);
  return;
}
