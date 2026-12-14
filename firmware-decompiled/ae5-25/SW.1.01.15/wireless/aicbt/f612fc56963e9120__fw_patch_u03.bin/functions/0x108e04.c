// 功能：实现 entry_00108e04：处理相关业务逻辑；调用 func_0x00082794、func_0x000d8dd8、func_0x0008cb28、func_0x000a9cae、func_0x00081fe8，操作全局量 DAT_0016a264，根据条件分支处理，读写参数对象字段。
// 名称：entry_00108e04
// 地址：0x108e04
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00108e04(byte *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_40 [16];
  int local_30;
  undefined1 *local_2c;
  undefined1 auStack_24 [12];

  iVar3 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082794(param_2);
  if (iVar1 == 0x20) {
    *(byte *)(iVar3 + 0x39) = *param_1 & 1;
    func_0x000d8dd8(iVar3 + 0x1ca,param_1 + 1,0x10);
    local_2c = auStack_24;
    local_30 = iVar3 + 0x1fa;
    func_0x000d8dd8(auStack_40,iVar3 + 0x1ca,0x10);
    func_0x0008cb28(*(undefined4 *)(iVar3 + 0x19a),*(undefined4 *)(iVar3 + 0x19e),
                    *(undefined4 *)(iVar3 + 0x1a2),*(undefined4 *)(iVar3 + 0x1a6),
                    *(undefined4 *)(iVar3 + 0x6c),*(undefined2 *)(iVar3 + 0x70));
    if (*(char *)(iVar3 + 0x2c5) == '\0') {
      func_0x000d8dd8(iVar3 + 0x202,auStack_24,0xc);
    }
    func_0x000a9cae(param_2 >> 8 & 0xff,iVar3 + 0x1fa,*(undefined1 *)(iVar3 + 0x39));
    if (*(char *)(iVar3 + 0x17c) == '\0') {
      iVar1 = func_0x00081fe8(0x1103,0,0x18,0x17);
      *(undefined1 *)(iVar1 + 0x16) = *(undefined1 *)(iVar3 + 0x180);
      func_0x000d8dd8(iVar1,iVar3 + 0x72,6);
      func_0x000d8dd8(iVar1 + 6,iVar3 + 0x19a,0x10);
      func_0x000d3ca8(iVar1);
    }
    if (*(char *)(iVar3 + 0x37) == '\x05') {
      func_0x0009c664(param_2,5);
      uVar2 = 0;
    }
    else {
      FUN_00108d74(param_2,0);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = (*(code *)&SUB_000a4a00)(param_1,param_2);
  }
  return uVar2;
}
