// 功能：根据接收数据包的 ECN 标记更新 TCP ECN 状态：ECE/CWR 时切换拥塞窗口与 ECN 标志，并安排相应处理。
// 名称：__tcp_ecn_check_ce
// 地址：0xc065f3d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __tcp_ecn_check_ce(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  byte bVar3;

  if ((*(byte *)(param_2 + 0x26) & 3) == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x44a) << 0x1c) < 0) {
      uVar1 = (uint)*(ushort *)(param_1 + 0x2ee);
      if (*(uint *)(param_1 + 0x4b8) < uVar1 << 1) {
        uVar1 = 2;
      }
      else {
        uVar1 = __udivsi3(*(uint *)(param_1 + 0x4b8),uVar1 << 1,param_3,uVar1,param_4);
        if (1 < uVar1) {
          uVar1 = 2;
        }
      }
      *(undefined1 *)(param_1 + 0x2de) = 0;
      if (*(byte *)(param_1 + 0x2dd) < uVar1) {
        *(char *)(param_1 + 0x2dd) = (char)uVar1;
      }
      *(undefined4 *)(param_1 + 0x2e0) = 4;
      return;
    }
  }
  else {
    if ((*(byte *)(param_2 + 0x26) & 3) == 3) {
      if ((*(int *)(*(int *)(param_1 + 0x2c8) + 0xc) << 0x1e < 0) &&
         (pcVar2 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x24), pcVar2 != (code *)0x0)) {
        (*pcVar2)(param_1,5);
      }
      bVar3 = *(byte *)(param_1 + 0x44a);
      if (-1 < (int)((uint)bVar3 << 0x1d)) {
        if (*(uint *)(param_1 + 0x4b8) < (uint)*(ushort *)(param_1 + 0x2ee) << 1) {
          uVar1 = 2;
        }
        else {
          uVar1 = __udivsi3(*(uint *)(param_1 + 0x4b8),(uint)*(ushort *)(param_1 + 0x2ee) << 1);
          if (1 < uVar1) {
            uVar1 = 2;
          }
        }
        bVar3 = bVar3 | 4;
        *(undefined1 *)(param_1 + 0x2de) = 0;
        if (*(byte *)(param_1 + 0x2dd) < uVar1) {
          *(char *)(param_1 + 0x2dd) = (char)uVar1;
        }
        *(undefined4 *)(param_1 + 0x2e0) = 4;
      }
      *(byte *)(param_1 + 0x44a) = bVar3 | 8;
      return;
    }
    if ((*(int *)(*(int *)(param_1 + 0x2c8) + 0xc) << 0x1e < 0) &&
       (pcVar2 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x24), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1,4);
    }
    *(byte *)(param_1 + 0x44a) = *(byte *)(param_1 + 0x44a) | 8;
  }
  return;
}
