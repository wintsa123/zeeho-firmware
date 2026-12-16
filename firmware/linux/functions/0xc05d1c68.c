// 功能：configfs 复合设备绑定：初始化 composite_dev 并准备 ep0 资源，检查配置/函数列表合法性，逐个 usb_add_function 绑定函数、附加字符串并注册配置，失败时清理回滚。
// 名称：configfs_composite_bind
// 地址：0xc05d1c68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 * configfs_composite_bind(int param_1,int param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 *puStack_38;

  iVar5 = param_2 + 0x74;
  *(undefined1 *)(param_2 + 0xe4) = 0;
  *(int *)(param_2 + 0x74) = param_1;
  *(int *)(param_1 + 0x84) = iVar5;
  puVar2 = (undefined1 *)composite_dev_prepare(param_2 + -0x28,iVar5);
  if (puVar2 != (undefined1 *)0x0) {
    return puVar2;
  }
  iVar6 = param_2 + 0xac;
  if (iVar6 == *(int *)(param_2 + 0xac)) {
    puStack_38 = &DAT_ffffffea;
    printk(&DAT_c0775d0c,*(undefined4 *)(param_2 + -0x28));
  }
  else {
    iVar7 = *(int *)(param_2 + 0xac);
    puVar9 = (undefined4 *)(iVar7 + -0x20);
    if (iVar6 != iVar7) {
      puVar3 = puVar9;
      do {
        if (puVar3 + 0x1d == (undefined4 *)puVar3[0x1d]) {
          puStack_38 = &DAT_ffffffea;
          printk(&DAT_c0775d38,*puVar3,*(undefined1 *)(puVar3 + 5),*(undefined4 *)(param_2 + -0x28))
          ;
          goto LAB_c05d1dcc;
        }
        piVar8 = puVar3 + 8;
        puVar3 = (undefined4 *)(*piVar8 + -0x20);
      } while (iVar6 != *piVar8);
    }
    piVar8 = (int *)(param_2 + -0x38);
    if (piVar8 != *(int **)(param_2 + -0x38)) {
      iVar7 = 0;
      if (piVar8 != *(int **)(param_2 + -0x38)) {
        puVar9 = (undefined4 *)(param_2 + -0x44);
        piVar1 = *(int **)(param_2 + -0x38);
        do {
          *puVar9 = piVar1 + -0x1f;
          iVar7 = iVar7 + 1;
          piVar1[-0x1e] = (int)(piVar1 + -0x1d);
          piVar1[-0x1a] = piVar1[-0x16];
          piVar4 = (int *)*piVar1;
          piVar1[-0x1c] = piVar1[-0x17];
          piVar1[-0x18] = piVar1[-0x15];
          puVar9 = puVar9 + 1;
          piVar1 = piVar4;
        } while (piVar8 != piVar4);
      }
      *(undefined4 *)(param_2 + -0x1e0 + (iVar7 + 0x66) * 4 + 4) = 0;
      puStack_38 = (undefined1 *)usb_gstrings_attach(iVar5,(undefined4 *)(param_2 + -0x44),3);
      if ((undefined1 *)0xfffff000 < puStack_38) goto LAB_c05d1dcc;
      iVar7 = *(int *)(param_2 + 0xac);
      *(undefined1 *)(param_2 + 0xa7) = *puStack_38;
      puVar9 = (undefined4 *)(iVar7 + -0x20);
      *(undefined1 *)(param_2 + 0xa8) = puStack_38[8];
      *(undefined1 *)(param_2 + 0xa9) = puStack_38[0x10];
    }
    if (*(char *)(param_2 + 0xd4) != '\0') {
      *(byte *)(param_2 + 0x98) = *(byte *)(param_2 + 0x98) | 1;
      *(undefined1 *)(param_2 + 0x92) = *(undefined1 *)(param_2 + 0xd5);
      *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(param_2 + 0xd6);
      *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_2 + 0xda);
      *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_2 + 0xde);
      *(undefined2 *)(param_2 + 0x90) = *(undefined2 *)(param_2 + 0xe2);
    }
    while (iVar6 != iVar7) {
      piVar8 = puVar9 + -2;
      if (piVar8 != (int *)puVar9[-2]) {
        iVar7 = 0;
        if (piVar8 != (int *)puVar9[-2]) {
          puVar3 = puVar9 + 0x1f;
          piVar1 = (int *)puVar9[-2];
          do {
            *puVar3 = piVar1 + -0x19;
            piVar4 = (int *)*piVar1;
            iVar7 = iVar7 + 1;
            piVar1[-0x18] = (int)(piVar1 + -0x17);
            piVar1[-0x16] = piVar1[-0x15];
            puVar3 = puVar3 + 1;
            piVar1 = piVar4;
          } while (piVar8 != piVar4);
        }
        puVar9[iVar7 + 0x1f] = 0;
        puStack_38 = (undefined1 *)usb_gstrings_attach(iVar5,puVar9 + 0x1f,1);
        if ((undefined1 *)0xfffff000 < puStack_38) goto LAB_c05d1dcc;
        *(undefined1 *)((int)puVar9 + 0x15) = *puStack_38;
      }
      piVar8 = puVar9 + 0x1d;
      piVar1 = (int *)*piVar8;
      piVar4 = *(int **)*piVar8;
      while (piVar1 != piVar8) {
        puVar3 = (undefined4 *)piVar1[1];
        piVar4[1] = (int)puVar3;
        *puVar3 = piVar4;
        *piVar1 = 0x100;
        piVar1[1] = 0x200;
        puStack_38 = (undefined1 *)usb_add_function(puVar9,piVar1 + -0x16);
        if (puStack_38 != (undefined1 *)0x0) {
          iVar6 = puVar9[0x1d];
          *(int **)(iVar6 + 4) = piVar1;
          *piVar1 = iVar6;
          piVar1[1] = (int)piVar8;
          puVar9[0x1d] = piVar1;
          goto LAB_c05d1dc6;
        }
        piVar1 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      usb_ep_autoconfig_reset(*(undefined4 *)(param_2 + 0x74));
      iVar7 = puVar9[8];
      puVar9 = (undefined4 *)(iVar7 + -0x20);
    }
    if ((-1 < (int)((uint)*(byte *)(param_2 + 0x98) << 0x1f)) ||
       (puStack_38 = (undefined1 *)
                     composite_os_desc_req_prepare(iVar5,*(undefined4 *)(param_1 + 0x18)),
       puStack_38 == (undefined1 *)0x0)) {
      usb_ep_autoconfig_reset(*(undefined4 *)(param_2 + 0x74));
      return (undefined1 *)0x0;
    }
LAB_c05d1dc6:
    purge_configs_funcs(param_2 + -0x1e0);
  }
LAB_c05d1dcc:
  composite_dev_cleanup(iVar5);
  return puStack_38;
}
