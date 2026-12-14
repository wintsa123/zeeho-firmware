// 功能：初始化 USB 子系统：创建 proc 验证项和 debugfs 目录，注册 USB 总线、主设备号、通知链、USB 驱动及 hub、复合设备和 UDC 相关驱动，失败时按相反顺序回滚。
// 名称：usb_init
// 地址：0xc07ec5dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_init(void)

{
  int iVar1;

  if (DAT_c084a098 == '\0') {
    usb_init_pool_max();
    _DAT_c084a0a4 = proc_mkdir("usb_verify_test",0);
    if (_DAT_c084a0a4 == 0) {
      printk(&DAT_c0770924);
      iVar1 = -0xc;
    }
    else {
      iVar1 = proc_create_data("specific_test_set",0x1b6,_DAT_c084a0a4,&DAT_c06f09fc,0);
      if (iVar1 == 0) {
        printk(&DAT_c077094c);
        remove_proc_entry("specific_test_set",_DAT_c084a0a4);
        iVar1 = -0xc;
      }
      else {
        iVar1 = proc_create_data("hub_level_set",0x1b6,_DAT_c084a0a4,&DAT_c06f0a74,0);
        if (iVar1 == 0) {
          printk(&DAT_c0770984);
          remove_proc_entry("hub_level_set",_DAT_c084a0a4);
          iVar1 = -0xc;
        }
        else {
          _DAT_c084a0a0 = debugfs_create_dir("usb",0);
          if (_DAT_c084a0a0 == 0) {
            iVar1 = -2;
          }
          else {
            _DAT_c084a09c = debugfs_create_file("devices",0x124,_DAT_c084a0a0,0,&DAT_c06f1d84);
            if (_DAT_c084a09c == 0) {
              iVar1 = -2;
              debugfs_remove(_DAT_c084a0a0);
              _DAT_c084a0a0 = 0;
            }
            else {
              iVar1 = bus_register(&DAT_c082527c);
              if (iVar1 == 0) {
                iVar1 = bus_register_notifier(&DAT_c082527c,&DAT_c0825018);
                if (iVar1 == 0) {
                  iVar1 = usb_major_init();
                  if (iVar1 == 0) {
                    iVar1 = usb_register_driver(&DAT_c0825908,0,"usbcore");
                    if (iVar1 == 0) {
                      iVar1 = usb_devio_init();
                      if (iVar1 == 0) {
                        iVar1 = usb_hub_init();
                        if (iVar1 == 0) {
                          iVar1 = usb_register_device_driver(&DAT_c08259e0,0);
                          if (iVar1 == 0) {
                            return 0;
                          }
                          usb_hub_cleanup();
                        }
                        usb_devio_cleanup();
                      }
                      usb_deregister(&DAT_c0825908);
                    }
                    usb_major_cleanup();
                  }
                  bus_unregister_notifier(&DAT_c082527c,&DAT_c0825018);
                }
                bus_unregister(&DAT_c082527c);
              }
              usb_debugfs_cleanup();
            }
          }
        }
      }
    }
  }
  else {
    iVar1 = 0;
    printk(&DAT_c0770908,"usbcore");
  }
  return iVar1;
}
