// 功能：接收单帧，按寻址模式定位载荷，以 0x80179ac 取得长度，通过接收适配器申请和复制，随后通知完成或暂存未交付数据。
// 名称：FUN_08017fe8
// 地址：0x8017fe8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08017fe8(int param_1,undefined2 *param_2,int *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1a [2];

  if ((*(char *)(param_2 + 8) != '\x01') && (1 < (byte)(*(char *)(param_2 + 8) - 4U))) {
    FUN_08014314(*(undefined2 *)
                  (*(int *)(_DAT_20000bb0 + 4) + (uint)(ushort)param_2[0x14] * 0x24 + 8),1);
  }
  if (((*(char *)(param_1 + 6) != '\0') || ((uint)*(byte *)*param_3 == **(uint **)(param_1 + 0x1c)))
     || (*(byte *)*param_3 == 0xff)) {
    *(undefined1 *)(param_2 + 8) = 1;
    *(undefined1 *)((int)param_2 + 0xb) = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0x13] = 0;
    *(undefined1 *)(param_2 + 0x12) = 0;
    param_2[0x14] = 0xffff;
    uVar1 = FUN_080179ac(param_1 + 6,1,param_3);
    if (*(char *)(param_1 + 6) == '\x01') {
      iVar2 = *param_3 + 1;
    }
    else {
      iVar2 = *param_3 + 2;
    }
    param_2[10] = (short)uVar1;
    *(undefined1 *)(param_2 + 8) = 2;
    *(undefined1 *)(param_2 + 0x12) = 1;
    *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
    param_2[0x14] = param_4;
    iVar2 = FUN_080179e8(param_1,param_2,iVar2,uVar1,auStack_1a);
    if (iVar2 == 0) {
      FUN_08014314(*(undefined2 *)(param_1 + 4),0);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = 0xffff;
      *(undefined1 *)(param_2 + 0x12) = 0;
    }
    else if (iVar2 == 2) {
      if (*(char *)(param_1 + 6) == '\x01') {
        iVar2 = *param_3 + 1;
      }
      else {
        iVar2 = *param_3 + 2;
      }
      FUN_08017a60(param_2,iVar2,uVar1);
      *(undefined1 *)(param_2 + 8) = 4;
      *(undefined1 *)(param_2 + 0x12) = 1;
    }
    else {
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = 0xffff;
      *(undefined1 *)(param_2 + 0x12) = 0;
    }
  }
  return;
}
