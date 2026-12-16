// 功能：把字符退回输入流，拒绝 EOF。前一字节相同时回退游标并增加剩余长度，否则使用回退缓冲区。
// 名称：FUN_0804b498
// 地址：0x804b498
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0804b498(undefined4 param_1,uint param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_2 == 0xffffffff) {
LAB_0804b4a0:
    uVar4 = 0xffffffff;
  }
  else {
    *(ushort *)(param_3 + 3) = (ushort)param_3[3] & 0xffdf;
    uVar2 = param_3[1];
    uVar4 = param_2 & 0xff;
    if (param_3[0xd] == 0) {
      uVar3 = *param_3;
      if (((param_3[4] != 0) && (param_3[4] < uVar3)) && (*(byte *)(uVar3 - 1) == uVar4)) {
        *param_3 = uVar3 - 1;
        param_3[1] = uVar2 + 1;
        return uVar4;
      }
      param_3[0xf] = uVar3;
      param_3[0x10] = uVar2;
      param_3[0xd] = (uint)(param_3 + 0x11);
      param_3[0xe] = 3;
      *(undefined1 *)((int)param_3 + 0x46) = (char)param_2;
      *param_3 = (uint)((int)param_3 + 0x46);
      uVar2 = 1;
    }
    else {
      if (((int)param_3[0xe] <= (int)uVar2) &&
         (iVar1 = FUN_0804c24c(param_1,param_3,uVar2,param_3[0xe],param_4), iVar1 != 0))
      goto LAB_0804b4a0;
      uVar2 = *param_3;
      *param_3 = uVar2 - 1;
      *(char *)(uVar2 - 1) = (char)param_2;
      uVar2 = param_3[1] + 1;
    }
    param_3[1] = uVar2;
  }
  return uVar4;
}
