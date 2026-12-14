// 功能：初始化 chunkmem 媒体内存分配器：分配并注册名为 chunkmem 的 misc 设备，建立 sysfs 与启动保护属性，按配置分配区域描述数组，逐区用 dlMallocInit 建立 4KB 粒度分配池并初始化两个链表，失败时注销设备并释放。
// 名称：chunkmem_init
// 地址：0xc07e1e5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int chunkmem_init(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;

  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  _DAT_c08362c8 = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    printk(&DAT_c074af08);
    iVar7 = -0xc;
  }
  else {
    puVar2[2] = &DAT_c08058fc;
    puVar2[1] = "chunkmem";
    *puVar2 = 0xff;
    iVar7 = misc_register();
    if (iVar7 == 0) {
      iVar3 = sysfs_create_group(_DAT_c08362c8[6] + 8,&DAT_c0805974);
      if (iVar3 == 0) {
        sp_bootup_prot_alloc();
        iVar3 = sp_bootup_prot_create_sysfs(_DAT_c08362c8[6]);
        iVar7 = 0;
        if (iVar3 == 0) {
          assign_chunkmem_param_cma(&DAT_c0805798);
          iVar7 = 0;
          if (DAT_c08058f0 - 1U < 2) {
            piVar4 = (int *)__kmalloc(DAT_c08058f0 << 4,0x24000c0);
            iVar1 = DAT_c08058f0;
            iVar3 = DAT_c08058ec;
            _DAT_c08362c4 = piVar4;
            if (piVar4 == (int *)0x0) {
              printk(&DAT_c074af68);
              iVar7 = -0xc;
            }
            else {
              bVar8 = DAT_c08058f0 == 1;
              *piVar4 = DAT_c08058e8;
              piVar4[1] = iVar3;
              if (bVar8) {
                piVar4[4] = 0;
              }
              else if (iVar1 == 2) {
                piVar4[8] = 0;
                piVar4[4] = -1;
                piVar4[5] = -1;
              }
              iVar3 = _DAT_c08362d0;
              if ((_DAT_c08362cc != 0) && (_DAT_c08362d0 != 0)) {
                *piVar4 = _DAT_c08362cc;
                piVar4[1] = iVar3;
              }
              _DAT_c08362c0 = 0;
              while( true ) {
                puVar2 = _DAT_c08362c8;
                if (*piVar4 == 0) {
                  puVar5 = _DAT_c08362c8 + 0xd;
                  puVar6 = _DAT_c08362c8 + 0x75;
                  _DAT_c08362c8[0xd] = puVar5;
                  puVar2[0xe] = puVar5;
                  puVar2[0x75] = puVar6;
                  puVar2[0x76] = puVar6;
                  puVar2[0xc] = 1;
                  puVar2[0x74] = 1;
                  return 0;
                }
                iVar3 = *piVar4 + 0x7f000000;
                piVar4[2] = iVar3;
                if (iVar3 == 0) break;
                iVar3 = dlMallocInit(iVar3,piVar4[1],0x1000);
                if (iVar3 != 0) {
                  printk(&DAT_c074afa4);
                  iVar7 = -6;
                  goto LAB_c07e1ff6;
                }
                printk(&DAT_c074afbc,_DAT_c08362c0,*piVar4,piVar4[2],piVar4[1]);
                _DAT_c08362c0 = _DAT_c08362c0 + 1;
                dlMalloc_Status(0);
                piVar4 = piVar4 + 4;
              }
              printk(&DAT_c074af8c);
LAB_c07e1ff6:
              chunkmem_unmap();
              kfree(_DAT_c08362c4);
              _DAT_c08362c4 = (int *)0x0;
            }
          }
          else {
            printk(&DAT_c074af54);
          }
          sp_bootup_prot_remove_sysfs(_DAT_c08362c8[6]);
        }
        sysfs_remove_group(_DAT_c08362c8[6] + 8,&DAT_c0805974);
      }
      misc_deregister(_DAT_c08362c8);
    }
    else {
      printk(&DAT_c074af30);
    }
    kfree(_DAT_c08362c8);
    _DAT_c08362c8 = (undefined4 *)0x0;
  }
  return iVar7;
}
