// 功能：遍历并调用所有 rtnetlink 协议族的 dump 处理器：按请求消息类型遍历 protocol 表，对匹配的 dumpit 回调逐个调用，遇错误停止并返回。
// 名称：rtnl_dump_all
// 地址：0xc0632fe0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnl_dump_all(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = (uint)*(ushort *)(param_2 + 0x1c);
  uVar2 = 1;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  do {
    if (((int)uVar4 <= (int)uVar2 && uVar2 != 0x11) && (*(int *)(&DAT_c084c0fc + uVar2 * 4) != 0)) {
      iVar3 = (*(ushort *)(*(int *)(param_2 + 4) + 4) - 0x10) * 0xc;
      pcVar1 = *(code **)(*(int *)(&DAT_c084c0fc + uVar2 * 4) + iVar3 + 4);
      if (pcVar1 != (code *)0x0) {
        if ((int)uVar4 < (int)uVar2) {
          __memzero(param_2 + 0x28,0x18);
          *(undefined4 *)(param_2 + 0x20) = 0;
          *(undefined4 *)(param_2 + 0x24) = 0;
          iVar3 = (**(code **)(iVar3 + *(int *)(&DAT_c084c0fc + uVar2 * 4) + 4))(param_1,param_2);
        }
        else {
          iVar3 = (*pcVar1)(param_1,param_2);
        }
        if (iVar3 != 0) {
          uVar2 = uVar2 & 0xffff;
          goto LAB_c063306a;
        }
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x82) {
LAB_c063306a:
      *(short *)(param_2 + 0x1c) = (short)uVar2;
      return *(undefined4 *)(param_1 + 0x54);
    }
  } while( true );
}
