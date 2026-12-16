// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x000a9800、func_0x0009c57c、func_0x000b2f14、func_0x0009a1b4、func_0x000826d4，操作全局量 DAT_0016a264，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00108cbc
// 地址：0x108cbc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_00108cbc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = (param_1 >> 8) * 4;
  iVar2 = *(int *)(&DAT_0016a264 + iVar1);
  iVar1 = func_0x000a9800(iVar2 + 0x54,0x2a,iVar1,&DAT_0016a264,param_4);
  if (iVar1 == 0) {
    *(undefined1 *)(iVar2 + 0x2b0) = 0;
    *(undefined1 *)(iVar2 + 0x2b3) = 0;
    func_0x0009c57c(param_1,0);
  }
  else {
    uVar3 = param_1 >> 8 & 0xff;
    func_0x000b2f14(uVar3);
    func_0x0009a1b4(param_1);
    if (*(char *)(iVar2 + 0x43) == '\0') {
      if (*(char *)(iVar2 + 0x36) == '\x01') {
        func_0x000826d4(param_1,0x61);
      }
      else {
        func_0x000826d4(param_1,0x60);
      }
    }
    else {
      if (*(char *)(iVar2 + 0x2af) == '\0') {
        func_0x000a9e8a(uVar3,*(undefined1 *)(iVar2 + 0x36));
      }
      else {
        func_0x0008f2cc(iVar2 + 0x254);
        func_0x000a9e5c(uVar3,*(undefined1 *)(iVar2 + 0x36),iVar2 + 0x254);
      }
      if (*(char *)(iVar2 + 0x36) == '\x01') {
        func_0x000826d4(param_1,0x2b);
      }
      else {
        func_0x000826d4(param_1,0x2d);
      }
    }
  }
  return;
}
