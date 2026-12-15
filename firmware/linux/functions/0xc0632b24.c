// 功能：注销链路类型操作：遍历所有 net 命名空间和设备列表，收集使用该 rtnl_link_ops 的设备，调用 ops->dellink 并批量 unregister_netdevice_many。
// 名称：__rtnl_link_unregister
// 地址：0xc0632b24
// 组件：Linux
// 反编译器：Ghidra 12.2

void __rtnl_link_unregister(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;

  puVar4 = DAT_c082eba8;
  if ((undefined4 **)DAT_c082eba8 != &DAT_c082eba8) {
    do {
      puVar1 = puVar4 + 0x22;
      puStack_1c = (undefined1 *)&puStack_20;
      puStack_20 = (undefined1 *)&puStack_20;
      for (puVar3 = (undefined4 *)*puVar1; puVar1 != puVar3; puVar3 = (undefined4 *)puVar3[0xd]) {
        while (puVar3 = puVar3 + -0xd, param_1 != (int *)puVar3[0x105]) {
          puVar3 = (undefined4 *)puVar3[0xd];
          if (puVar1 == puVar3) goto LAB_c0632b7c;
        }
        (*(code *)param_1[10])(puVar3,&puStack_20);
      }
LAB_c0632b7c:
      unregister_netdevice_many(&puStack_20);
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c082eba8);
  }
  piVar5 = (int *)param_1[1];
  iVar2 = *param_1;
  *(int **)(iVar2 + 4) = piVar5;
  *piVar5 = iVar2;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  return;
}
