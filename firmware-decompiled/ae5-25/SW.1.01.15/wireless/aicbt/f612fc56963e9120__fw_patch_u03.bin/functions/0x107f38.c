// 功能：处理 HCI 0x0c37 时限请求。检查角色与间隔，受理时向连接对象 +0x1c 写入固定值 8000，再以句柄应答。
// 名称：FUN_00107f38
// 地址：0x107f38
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00107f38(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  byte local_2b;
  ushort local_2a [3];

  uVar4 = param_2 >> 8;
  iVar2 = *(int *)(&DAT_0016a264 + uVar4 * 4);
  iVar1 = func_0x00082794(param_2);
  uVar3 = 2;
  if (iVar1 != 0) {
    if (*(char *)(iVar2 + 0x36) == '\x01') {
      uVar3 = 0xc;
    }
    else {
      if ((*(char *)(iVar2 + 0x3c) == '\x02') && (param_1[1] != 0)) {
        func_0x00093d5c(uVar4 & 0xff,local_2a,&local_2b);
        if ((uint)(ushort)param_1[1] <= (uint)local_2a[0]) {
          FUN_00107f04(param_3,0x12,*param_1);
          uVar3 = 2;
          goto LAB_00107f94;
        }
        if ((local_2b != 0) && ((uint)(ushort)param_1[1] <= (uint)local_2a[0] * (uint)local_2b)) {
          func_0x000b35a0(uVar4 & 0xff,0,0,0);
          func_0x00082068(0x622,param_2,param_2);
        }
      }
      *(undefined2 *)(iVar2 + 0x1c) = 8000;
      func_0x000a9d30(uVar4 & 0xff,8000,*(undefined1 *)(iVar2 + 0x36));
      func_0x000b38c0(uVar4 & 0xff,*(undefined2 *)(iVar2 + 0x1c));
      uVar3 = 0;
    }
  }
LAB_00107f94:
  FUN_00107f04(param_3,uVar3,*param_1);
  return 0;
}
