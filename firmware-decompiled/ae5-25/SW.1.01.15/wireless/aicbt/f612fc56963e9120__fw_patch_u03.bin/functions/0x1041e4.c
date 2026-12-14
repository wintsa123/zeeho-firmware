// 功能：无有效连接时回收共享数据块，否则构造类型 0x1107 的消息，按状态填入接收数据或错误信息并提交。
// 名称：entry_001041e4
// 地址：0x1041e4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_001041e4(undefined4 param_1,ushort *param_2,uint param_3)

{
  int iVar1;
  ushort *puVar2;

  iVar1 = func_0x00082794(param_3);
  if ((iVar1 == 0) || ((iVar1 - 0x16U & 0xff) < 4)) {
    func_0x0008c4b8((char)param_2[2],*param_2 - 4);
  }
  else {
    puVar2 = (ushort *)func_0x00081fe8(0x1107,param_3 >> 8,param_3,6);
    puVar2[2] = *param_2;
    *(char *)(puVar2 + 1) = (char)param_2[1];
    *puVar2 = ((byte)param_2[2] + 1) * 0x100 + (short)(param_3 >> 8) + 0x80;
    if ((*(byte *)((int)param_2 + 3) & 0xfc) != 0) {
      (*_DAT_00161994)(0x3000,*(byte *)((int)param_2 + 3),0,0);
    }
    *puVar2 = *puVar2 & 0xcfff | (ushort)*(byte *)((int)param_2 + 3) << 0xc;
    if (*(char *)((int)param_2 + 3) != '\0') {
      func_0x000800f0(*param_2 + 0x40610000,0,(char)param_2[1]);
      if (*(char *)((int)param_2 + 3) != '\0') {
        func_0x000841f0("err:%x\n");
      }
    }
    func_0x000d3ca8(puVar2);
  }
  return 0;
}
