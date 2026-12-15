// 功能：实现 entry_0010a708：处理相关业务逻辑；调用 func_0x00082794、func_0x000a99c8、FUN_0010a620、func_0x000826d4、func_0x00081fe8，操作全局量 DAT_0016a264，根据条件分支处理，读写参数对象字段。
// 名称：entry_0010a708
// 地址：0x10a708
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010a708(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;

  iVar6 = *(int *)(&DAT_0016a264 + (param_3 >> 8) * 4);
  uVar3 = func_0x00082794(param_3);
  sVar2 = (short)(param_3 >> 8);
  if (uVar3 == 1) {
    uVar1 = (undefined1)(param_3 >> 8);
    if (*(char *)(iVar6 + 0x36) == '\0') {
      func_0x000a99c8(uVar1);
      FUN_0010a620(param_3);
      func_0x000826d4(param_3,6);
      uVar4 = 0;
    }
    else {
      puVar5 = (undefined1 *)func_0x00081fe8(0x1103,0,0x1c,6);
      *puVar5 = 0;
      *(short *)(puVar5 + 2) = sVar2 + 0x80;
      uVar3 = func_0x000b3738(uVar1);
      *(short *)(puVar5 + 4) = (short)((uVar3 & 0xffff) >> 1);
      func_0x000d3ca8(puVar5);
      uVar4 = 0;
    }
  }
  else if ((uVar3 < 2) || (uVar4 = 2, (uVar3 - 0x16 & 0xff) < 4)) {
    puVar5 = (undefined1 *)func_0x00081fe8(0x1103,0,0x1c,6);
    *puVar5 = 2;
    *(short *)(puVar5 + 2) = sVar2 + 0x80;
    *(undefined2 *)(puVar5 + 4) = 0;
    func_0x000d3ca8();
    uVar4 = 0;
  }
  return uVar4;
}
