// 功能：读取 property set 的 u8 数组属性：检查属性类型和长度后用 mmiocpy 复制到调用者缓冲区。
// 名称：fwnode_property_read_u8_array
// 地址：0xc05885b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 *
fwnode_property_read_u8_array(int *param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  undefined1 *__src;
  int *piVar1;
  int iVar2;
  size_t sVar3;

  if (param_1 == (int *)0x0) {
    return &DAT_fffffffa;
  }
  if (((int *)0xfffff000 < param_1) || (*param_1 != 4)) goto LAB_c05885d0;
  sVar3 = param_4;
  if (param_3 == (void *)0x0) {
    iVar2 = pset_prop_get(param_1 + -1);
    if (iVar2 != 0) {
      __src = *(undefined1 **)(iVar2 + 4);
      goto LAB_c05885fe;
    }
  }
  else {
    __src = (undefined1 *)pset_prop_find(param_1 + -1,param_2,param_4,4,param_4);
    if (__src < (undefined1 *)0xfffff001) goto LAB_c05885e8;
LAB_c05885fe:
    if (__src != &DAT_ffffffea) {
      return __src;
    }
  }
  piVar1 = (int *)param_1[1];
  if ((piVar1 == (int *)0x0) || ((int *)0xfffff000 < piVar1)) {
    return &DAT_ffffffea;
  }
  if (*piVar1 == 4) {
    if (param_3 == (void *)0x0) {
      iVar2 = pset_prop_get(piVar1 + -1,param_2);
      if (iVar2 == 0) {
        return &DAT_ffffffea;
      }
      return *(undefined1 **)(iVar2 + 4);
    }
    __src = (undefined1 *)pset_prop_find(piVar1 + -1,param_2,param_4,4,sVar3);
    if ((undefined1 *)0xfffff000 < __src) {
      return __src;
    }
LAB_c05885e8:
    mmiocpy(param_3,__src,param_4);
    return (undefined1 *)0x0;
  }
LAB_c05885d0:
  return &DAT_fffffffa;
}
