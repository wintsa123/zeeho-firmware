// 功能：功能未能确认；可见对 func_0x00081fe8、func_0x000841f0 的调用。
// 名称：entry_0010a218
// 地址：0x10a218
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010a218(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  undefined1 local_39;
  undefined1 auStack_38 [28];

  puVar1 = (undefined1 *)func_0x00081fe8(0x1101,0,param_2,4);
  *(undefined2 *)(puVar1 + 2) = 0;
  func_0x000841f0("del key %d\r\n",*(undefined1 *)(param_1 + 6));
  if (*(char *)(param_1 + 6) == '\0') {
    cVar3 = '`';
    do {
      local_39 = 0x16;
      iVar2 = (*_DAT_00169294)(cVar3,&local_39,auStack_38);
      if ((iVar2 == 0) && (iVar2 = func_0x000d8d90(param_1,auStack_38,6), iVar2 == 0)) {
        iVar2 = (*_DAT_0016929c)(cVar3);
        if (iVar2 == 0) {
          *(short *)(puVar1 + 2) = *(short *)(puVar1 + 2) + 1;
        }
        else {
          *puVar1 = 3;
        }
        break;
      }
      cVar3 = cVar3 + '\x01';
    } while (cVar3 != 'h');
  }
  else if (*(char *)(param_1 + 6) == '\x01') {
    *(short *)(puVar1 + 2) = *(short *)(puVar1 + 2) + 8;
  }
  else {
    *puVar1 = 0x12;
  }
  func_0x000d3ca8(puVar1);
  return 0;
}
