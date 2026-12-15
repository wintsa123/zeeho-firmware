// 功能：实现 entry_0010a7ac：处理相关业务逻辑；调用 func_0x00082794、func_0x00094524、func_0x00095974、func_0x0009b7cc，操作全局量 DAT_0016a264，根据条件分支处理，读写参数对象字段。
// 名称：entry_0010a7ac
// 地址：0x10a7ac
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010a7ac(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_0016a264 + (param_3 >> 8) * 4);
  iVar1 = func_0x00082794(param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (3 < (iVar1 - 0x16U & 0xff)) {
      *(undefined1 *)(iVar3 + 0x43) = 1;
      if (*(char *)(iVar3 + 0x3c) == '\x02') {
        func_0x00094524(param_3);
        uVar2 = 2;
      }
      else {
        iVar1 = func_0x00095974(param_3,*(undefined1 *)(iVar3 + 0x37));
        if (iVar1 == 0) {
          uVar2 = 2;
        }
        else {
          func_0x0009b7cc(param_3,*(undefined1 *)(iVar3 + 0x37));
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}
