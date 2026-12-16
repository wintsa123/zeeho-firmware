// 功能：读取 device_parent。
// 名称：get_device_parent
// 地址：0xc0583038
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_device_parent(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;

  if (*(int *)(param_1 + 0x120) == 0) {
    if (param_2 != 0) {
LAB_c05830b6:
      return param_2 + 8;
    }
    iVar2 = 0;
    if ((*(int *)(param_1 + 0x40) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 8), iVar2 != 0)) {
      iVar2 = iVar2 + 8;
    }
  }
  else {
    if (param_2 == 0) {
      iVar3 = _DAT_c0849798;
      if (_DAT_c0849798 == 0) {
        iVar3 = kobject_create_and_add("virtual",_DAT_c0849794 + 8);
        _DAT_c0849798 = iVar3;
      }
    }
    else {
      if ((*(int *)(param_2 + 0x120) != 0) && (*(int *)(*(int *)(param_1 + 0x120) + 0x30) == 0))
      goto LAB_c05830b6;
      iVar3 = param_2 + 8;
    }
    mutex_lock(&DAT_c08214e0);
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x120) + 0x3c) + 0x84);
    for (piVar4 = (int *)*piVar1; piVar1 != piVar4; piVar4 = (int *)*piVar4) {
      if (iVar3 == piVar4[2]) {
        iVar2 = kobject_get();
        if (iVar2 != 0) goto LAB_c0583086;
        break;
      }
    }
    puVar5 = *(undefined4 **)(param_1 + 0x120);
    iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (iVar2 == 0) {
      iVar2 = -0xc;
    }
    else {
      *(undefined4 **)(iVar2 + 0x24) = puVar5;
      kobject_init(iVar2,&DAT_c08214ec);
      *(int *)(iVar2 + 0x10) = puVar5[0xf] + 0x84;
      iVar3 = kobject_add(iVar2,iVar3,"%s",*puVar5);
      if (iVar3 < 0) {
        kobject_put(iVar2);
        iVar2 = iVar3;
      }
    }
LAB_c0583086:
    mutex_unlock(&DAT_c08214e0);
  }
  return iVar2;
}
