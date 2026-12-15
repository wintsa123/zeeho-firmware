// 功能：实现 entry_0010a698：处理相关业务逻辑；调用 func_0x00082794、FUN_0010a66c、func_0x00081fe8、func_0x000d3ca8，操作全局量 DAT_0016a264、LAB_0010a6c6，根据条件分支处理，读写参数对象字段。
// 名称：entry_0010a698
// 地址：0x10a698
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010a698(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_0016a264 + (param_3 >> 8) * 4);
  uVar1 = func_0x00082794(param_3);
  if (uVar1 < 0x1a) {
    if (0x14 < (uVar1 - 1 & 0xff)) goto LAB_0010a6c6;
    if (uVar1 != 1) {
      return 2;
    }
  }
  else if (uVar1 != 0x66) {
    return 2;
  }
  if (*(char *)(iVar3 + 0x3c) == '\x02') {
    FUN_0010a66c(param_3);
    return 0;
  }
LAB_0010a6c6:
  puVar2 = (undefined1 *)func_0x00081fe8(0x1103,0,0x14,8);
  *puVar2 = 0xc;
  *(short *)(puVar2 + 2) = (short)(param_3 >> 8) + 0x80;
  *(undefined2 *)(puVar2 + 6) = 0;
  puVar2[4] = *(undefined1 *)(iVar3 + 0x3c);
  func_0x000d3ca8();
  return 0;
}
