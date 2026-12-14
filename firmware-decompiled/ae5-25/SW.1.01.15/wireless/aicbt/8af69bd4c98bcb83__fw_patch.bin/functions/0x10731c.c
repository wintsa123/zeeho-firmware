// 功能：处理 APCF 过滤配置，按子命令保存模式或更新过滤项，构造操作码 0xfd57 的四字节应答。
// 名称：entry_0010731c
// 地址：0x10731c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010731c(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  byte local_19 [5];

  puVar2 = (undefined1 *)func_0x00081f98(0x1101,0,0xfd57,4);
  cVar1 = *param_2;
  func_0x000841b0("apcf:%x,%x\n",cVar1,param_2[2]);
  if (cVar1 == '\0') {
    DAT_0010c300 = param_2[2];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = param_2[2];
    puVar2[3] = 0;
    if (DAT_0010c300 == '\x06') {
      entry_00104668();
      DAT_0016a94d = 2;
      func_0x000bb740(local_19);
      uVar6 = (uint)local_19[0];
      if (*(int *)(uVar6 * 0x40 + 0x16a4e8) == 0) {
        uVar3 = func_0x00081f98(0,0,0,0x10);
        *(undefined4 *)(uVar6 * 0x40 + 0x16a4e8) = uVar3;
      }
      puVar4 = *(undefined1 **)((uint)local_19[0] * 0x40 + 0x16a4e8);
      puVar4[2] = 1;
      puVar4[4] = 0;
      *(undefined2 *)(puVar4 + 6) = 0x2000;
      *(undefined2 *)(puVar4 + 8) = 0x2000;
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined1 *)((local_19[0] + 1) * 0x40 + 0x16a4e4) = 6;
      DAT_0016a94a = DAT_0016a94a & 0xfc;
      iVar5 = (uint)local_19[0] * 0x40;
      *(undefined2 *)(iVar5 + 0x16a510) = 0;
      *(undefined2 *)(iVar5 + 0x16a512) = 0;
      (*(code *)&SUB_000be7f8)();
      *(undefined1 *)((local_19[0] + 1) * 0x40 + 0x16a4e4) = 7;
      func_0x00082048(*(int *)((uint)local_19[0] * 0x40 + 0x16a4e8) + -0xc);
      *(undefined4 *)((uint)local_19[0] * 0x40 + 0x16a4e8) = 0;
    }
  }
  else if (cVar1 == '\x01') {
    if (param_2[2] == '\0') {
      DAT_00160648 = DAT_00160648 + 1;
      if (0x10 < DAT_00160648) {
        DAT_00160648 = 0x10;
      }
    }
    else {
      DAT_00160648 = DAT_00160648 - 1;
    }
    *puVar2 = 0;
    puVar2[1] = 1;
    puVar2[2] = param_2[2];
    puVar2[3] = DAT_00160648 - 8;
  }
  func_0x000d39c0(puVar2);
  return 0;
}
