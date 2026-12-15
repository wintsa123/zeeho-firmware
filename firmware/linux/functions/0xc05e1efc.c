// 功能：绑定 Apple USB NCM 复合接口：按 SoC 版本写 PHY 寄存器，构造 6 字节 USB 设备标识串，调用 gether_setup_name("apple_usb") 与 ncm_bind_config，并触发 iap_bind/iap_probe。
// 名称：ncm_function_bind_config
// 地址：0xc05e1efc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ncm_function_bind_config(int param_1,int param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;

  iVar3 = *(int *)(param_1 + 4);
  DataSynchronizationBarrier(0xf);
  uVar1 = 0x2bc0;
  _DAT_c084a754 = (uint)(iRamf0800000 == 0x630);
  _DAT_c084a71c = (uint)(iRamf0800000 == 0x630);
  _DAT_c084a770 = 0;
  if (DAT_c08260bc != 0) {
    uVar1 = 0x3bc0;
  }
  _DAT_c084aa74 = (undefined4 *)ioremap(uVar1 | 0x9c100000,4);
  DataSynchronizationBarrier(0xe);
  *_DAT_c084aa74 = 1;
  iounmap(_DAT_c084aa74);
  if (iVar3 == 0) {
    uVar1 = 0xffffffff;
    printk(&DAT_c0779dd4,"ncm_function_bind_config");
  }
  else {
    puVar2 = *(undefined1 **)(param_1 + 4);
    uVar1 = 0xfffffff4;
    if (puVar2 != (undefined1 *)0x0) {
      uVar1 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      *puVar2 = 2;
      pbVar4 = (byte *)"0123456789ABCDEF";
      do {
        if (*pbVar4 == 0) break;
        iVar3 = uVar1 - (((uint)((ulonglong)uVar1 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar1 / 5);
        uVar1 = uVar1 + 1;
        iVar3 = iVar3 + 1;
        puVar2[iVar3] = *pbVar4 ^ puVar2[iVar3];
        pbVar4 = pbVar4 + 1;
      } while (uVar1 != 0x100);
      printk(&DAT_c0779de8,"ncm_function_bind_config",2,puVar2[1],puVar2[2],puVar2[3],puVar2[4],
             puVar2[5]);
      printk(&DAT_c0779e18,"ncm_function_bind_config",*puVar2,puVar2[1],puVar2[2],puVar2[3],
             puVar2[4],puVar2[5]);
      if (_DAT_c084a9f0 == 0) {
        uVar1 = gether_setup_name_part_0(**(undefined4 **)(param_2 + 0x1c),puVar2,"apple_usb");
        printk(&DAT_c0779e58,"ncm_function_bind_config",*puVar2,puVar2[1],puVar2[2],puVar2[3],
               puVar2[4],puVar2[5]);
        if (uVar1 < 0xfffff001) {
          printk("%s.%d\n","ncm_function_bind_config",0x7b);
          uVar1 = ncm_bind_config(param_2,puVar2);
          if (uVar1 == 0) {
            iap_bind();
            iap_probe();
            printk(&DAT_c0779ed8,*_DAT_c084aa0c);
            return 0;
          }
          printk(&DAT_c0779eb0,"ncm_function_bind_config",uVar1);
          return uVar1;
        }
      }
      else {
        uVar1 = 0xfffffff0;
        printk(&DAT_c0779e58,"ncm_function_bind_config",*puVar2,puVar2[1],puVar2[2],puVar2[3],
               puVar2[4],puVar2[5]);
      }
      printk(&DAT_c0779e8c,"ncm_function_bind_config");
    }
  }
  return uVar1;
}
