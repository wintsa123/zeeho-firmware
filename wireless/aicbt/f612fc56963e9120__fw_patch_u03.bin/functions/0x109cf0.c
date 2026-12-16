// 功能：申请 16 字节诊断记录，以 04 ff 0d 和输入标识开头，再附加三个字的上下文并按外设状态提交。
// 名称：FUN_00109cf0
// 地址：0x109cf0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109cf0(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  char cVar2;

  puVar1 = (undefined1 *)func_0x0008218c(0x10,2);
  *puVar1 = 4;
  puVar1[1] = 0xff;
  puVar1[2] = 0xd;
  puVar1[3] = param_1;
  *(undefined4 *)(puVar1 + 4) = param_2;
  *(undefined4 *)(puVar1 + 8) = param_3;
  *(undefined4 *)(puVar1 + 0xc) = param_4;
  if (DAT_0010e460 == 2) {
    do {
    } while ((_DAT_40071008 & 1) != 0);
    _DAT_4007101c = _DAT_4007101c | 0x10;
    _DAT_40071020 = _DAT_40071020 | 0x10;
    _DAT_40071008 = _DAT_40071008 | 1;
    _DAT_40071010 = puVar1;
  }
  else if (DAT_0010e460 == 1) {
    if (_DAT_00162528 != 0) {
      cVar2 = '\n';
      do {
        func_0x000891ba(0xe8);
        if ((_DAT_4004411c & 0x20000) != 0) {
          _DAT_40044108 = 0x20000;
          break;
        }
        cVar2 = cVar2 + -1;
      } while (cVar2 != '\0');
    }
    func_0x0008b760(puVar1,0x10,0x87419,0);
  }
  return;
}
