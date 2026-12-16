// 功能：配件功能绑定：通过 __hid_register_driver 注册 android HID 驱动，调用 usb_interface_id 申请接口并记录日志，usb_ep_autoconfig_ss 为 IN/OUT 批量端点自动配置，初始化端点描述符与请求链表，分配配件设备结构及请求；失败时注销 HID 驱动、释放请求并返回错误码。
// 名称：acc_function_bind
// 地址：0xc05e1094
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int acc_function_bind(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;

  piVar9 = *(int **)(param_1 + 0x1c);
  dev_printk(&DAT_c0753818,*piVar9 + 0x38,"acc_function_bind dev: %p\n",param_2);
  iVar1 = __hid_register_driver(&DAT_c082af64,0,"android");
  if (iVar1 == 0) {
    param_2[0x1a0] = 0;
    iVar1 = usb_interface_id(param_1,param_2);
    if (-1 < iVar1) {
      piVar7 = (int *)param_2[0x1b];
      DAT_c082a756 = (undefined1)iVar1;
      dev_printk(&DAT_c0753818,*piVar7 + 0x38,"create_bulk_endpoints dev: %p\n",param_2);
      puVar2 = (undefined4 *)usb_ep_autoconfig_ss(*piVar7,&DAT_c082b034,0);
      if (puVar2 == (undefined4 *)0x0) {
        iVar1 = -0x13;
        dev_printk(&DAT_c0753818,*piVar7 + 0x38,"usb_ep_autoconfig for ep_in failed\n");
      }
      else {
        dev_printk(&DAT_c0753818,*piVar7 + 0x38,"usb_ep_autoconfig for ep_in got %s\n",puVar2[1]);
        *puVar2 = param_2;
        param_2[0x1c] = puVar2;
        puVar2 = (undefined4 *)usb_ep_autoconfig_ss(*piVar7,&DAT_c082b040,0);
        iVar5 = *piVar7;
        if (puVar2 != (undefined4 *)0x0) {
          dev_printk(&DAT_c0753818,iVar5 + 0x38,"usb_ep_autoconfig for ep_out got %s\n",puVar2[1]);
          *puVar2 = param_2;
          param_2[0x1d] = puVar2;
          puVar2 = (undefined4 *)usb_ep_autoconfig_ss(*piVar7,&DAT_c082b040,0);
          iVar5 = *piVar7;
          if (puVar2 != (undefined4 *)0x0) {
            dev_printk(&DAT_c0753818,iVar5 + 0x38,"usb_ep_autoconfig for ep_out got %s\n",puVar2[1])
            ;
            *puVar2 = param_2;
            param_2[0x1d] = puVar2;
            iVar1 = 4;
            piVar7 = param_2 + 0x1a3;
            do {
              uVar6 = param_2[0x1c];
              piVar3 = (int *)usb_ep_alloc_request(uVar6,0x24000c0);
              if (piVar3 == (int *)0x0) goto LAB_c05e12de;
              iVar5 = kmem_cache_alloc(_DAT_c08424cc,0x24000c0);
              *piVar3 = iVar5;
              if (iVar5 == 0) {
                usb_ep_free_request(uVar6,piVar3);
                goto LAB_c05e12de;
              }
              piVar3[7] = -0x3fa251f7;
              disableIRQinterrupts();
              puVar2 = (undefined4 *)param_2[0x1a4];
              param_2[0x1a4] = piVar3 + 9;
              piVar3[9] = (int)piVar7;
              piVar3[10] = (int)puVar2;
              *puVar2 = piVar3 + 9;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
            piVar3 = param_2 + 0x1a9;
            do {
              uVar6 = param_2[0x1d];
              piVar4 = (int *)usb_ep_alloc_request(uVar6,0x24000c0);
              if (piVar4 == (int *)0x0) {
LAB_c05e12de:
                printk(&DAT_c0779ad4);
                iVar1 = extraout_r1;
                while( true ) {
                  disableIRQinterrupts();
                  piVar9 = (int *)param_2[0x1a3];
                  bVar10 = piVar7 != piVar9;
                  if (bVar10) {
                    piVar9 = (int *)param_2[0x1a3];
                    piVar3 = piVar9 + -9;
                    iVar1 = *piVar9;
                    piVar4 = (int *)piVar9[1];
                  }
                  else {
                    piVar3 = (int *)0x0;
                    piVar4 = piVar7;
                  }
                  if (bVar10) {
                    *(int **)(iVar1 + 4) = piVar4;
                    *piVar4 = iVar1;
                    *piVar9 = 0x100;
                    piVar9[1] = 0x200;
                  }
                  if (piVar3 == (int *)0x0) break;
                  adb_request_free_part_0(piVar3,param_2[0x1c]);
                  iVar1 = extraout_r1_00;
                }
                if (param_2[0x1a9] != 0) {
                  adb_request_free_part_0(param_2[0x1a9],param_2[0x1d]);
                }
                if (param_2[0x1aa] == 0) {
                  return -1;
                }
                adb_request_free_part_0(param_2[0x1aa],param_2[0x1d]);
                return -1;
              }
              iVar1 = kmem_cache_alloc(_DAT_c08424cc,0x24000c0);
              *piVar4 = iVar1;
              if (iVar1 == 0) {
                usb_ep_free_request(uVar6,piVar4);
                goto LAB_c05e12de;
              }
              piVar4[7] = -0x3fa2522b;
              piVar8 = piVar3 + 1;
              *piVar3 = (int)piVar4;
              piVar3 = piVar8;
              if (piVar8 == param_2 + 0x1ab) {
                DAT_c082b04e = 0x80;
                DAT_c082b05a = 0;
                dev_printk(&DAT_c0753818,*piVar9 + 0x38,"%s speed %s: IN/%s, OUT/%s\n",&DAT_c07792ac
                           ,*param_2,*(undefined4 *)(param_2[0x1c] + 4),
                           *(undefined4 *)(param_2[0x1d] + 4));
                return 0;
              }
            } while( true );
          }
        }
        iVar1 = -0x13;
        dev_printk(&DAT_c0753818,iVar5 + 0x38,"usb_ep_autoconfig for ep_out failed\n");
      }
    }
  }
  return iVar1;
}
