// 功能：诊断会话的响应验证处理，根据请求上下文和回调结果维护会话状态及持久化计数，向上层返回诊断结果。
// 名称：FUN_080176c0
// 地址：0x80176c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080176c0(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if ((short)param_1[1] == (ushort)(*(byte *)(_DAT_2000091c + 0x10) + 2)) {
    if (DAT_200008fc == '\0') {
      uVar3 = 0x24;
    }
    else if (DAT_200008fd == param_3) {
      DAT_200008fc = '\0';
      if ((&DAT_20000908)[(uint)DAT_20000918 * 0xc] == '\0') {
        if (*(code **)(_DAT_2000091c + 0x18) == (code *)0x0) {
          uVar3 = 0x22;
        }
        else {
          iVar1 = (**(code **)(_DAT_2000091c + 0x18))(*param_1 + 2);
          if (iVar1 == 0) {
            (&DAT_20000900)[(uint)DAT_20000918 * 0xc] = 0;
            FUN_08017438();
            FUN_080157b0(*(undefined1 *)(_DAT_2000091c + 0xc));
            *(undefined1 *)(*param_2 + 1) = *(undefined1 *)(*param_1 + 1);
            *(undefined2 *)(param_2 + 1) = 2;
            uVar3 = 0;
          }
          else {
            (&DAT_20000900)[(uint)DAT_20000918 * 0xc] =
                 (&DAT_20000900)[(uint)DAT_20000918 * 0xc] + '\x01';
            FUN_08017438();
            uVar2 = (uint)DAT_20000918;
            if ((byte)(&DAT_20000900)[uVar2 * 0xc] < *(byte *)(_DAT_2000091c + 0xd)) {
              uVar3 = 0x35;
            }
            else {
              (&DAT_20000908)[uVar2 * 0xc] = 2;
              *(undefined4 *)(&DAT_20000904 + uVar2 * 0xc) =
                   *(undefined4 *)(**(int **)(*_DAT_20000874 + 0x24) + uVar2 * 0x20 + 8);
              uVar3 = 0x36;
            }
          }
        }
      }
      else {
        uVar3 = 0x37;
      }
    }
    else {
      uVar3 = 0x24;
    }
  }
  else {
    uVar3 = 0x13;
  }
  return uVar3;
}
