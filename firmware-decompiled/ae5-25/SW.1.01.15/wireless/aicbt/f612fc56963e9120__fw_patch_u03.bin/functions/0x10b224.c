// 功能：实现 entry_0010b224：处理相关业务逻辑；调用 func_0x00082794、func_0x000a99c8、func_0x0009a1b4、func_0x000826d4，操作全局量 DAT_0016a264，根据条件分支处理，读写参数对象字段。
// 名称：entry_0010b224
// 地址：0x10b224
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

char entry_0010b224(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_0016a264 + (param_3 >> 8) * 4);
  uVar2 = func_0x00082794(param_3);
  if (uVar2 == 1) {
    cVar1 = '\0';
    if (*(char *)(iVar3 + 0x4c) == '\0') {
      if (*(char *)(iVar3 + 0x4b) != '\0') {
        *(undefined1 *)(iVar3 + 0x4b) = 0;
      }
      cVar1 = '\0';
      if (*(char *)(iVar3 + 0x4f) != '\0') {
        func_0x000a99c8(param_3 >> 8 & 0xff);
        func_0x0009a1b4(param_3);
        func_0x000826d4(param_3,0x58);
        cVar1 = '\0';
      }
    }
  }
  else {
    cVar1 = '\0';
    if (1 < uVar2) {
      if (uVar2 < 0x1a) {
        cVar1 = (uVar2 < 0x16) << 1;
      }
      else {
        cVar1 = (uVar2 != 0x58) * '\x02';
      }
    }
  }
  return cVar1;
}
