// 功能：定位或创建模块的 sysfs kobject：按名称在 module_kset 中查找，未命中时分配 module_kobject 并初始化、挂载父节点与属性文件。
// 名称：locate_module_kobject
// 地址：0xc07e2d0e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int locate_module_kobject(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = kset_find_obj(_DAT_c08384d4,param_1);
  iVar4 = iVar3;
  if (iVar3 == 0) {
    iVar4 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    uVar2 = _DAT_c08384d4;
    if (iVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc07e2d44);
      (*pcVar1)();
    }
    *(undefined4 *)(iVar4 + 0x24) = 0;
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
    iVar5 = kobject_init_and_add(iVar4,&DAT_c0808fbc,0,"%s",param_1);
    if ((iVar5 == 0) && (iVar5 = sysfs_create_file_ns(iVar4,&DAT_c0816dcc,0), iVar5 == 0)) {
      kobject_get(iVar4);
    }
    else {
      kobject_put(iVar4);
      printk(&DAT_c074e2a4,param_1,iVar5);
      iVar4 = iVar3;
    }
  }
  return iVar4;
}
