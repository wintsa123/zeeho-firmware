// 功能：处理连续帧。核对地址与四位序号，按剩余长度和帧内可用量截取数据，按缓冲结果继续、发流控或结束本次接收。
// 名称：FUN_08017c24
// 地址：0x8017c24
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08017c24(int param_1,short *param_2,int *param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort local_1a;

  local_1a = 0;
  if (*(char *)(param_1 + 6) == '\0') {
    if ((uint)*(byte *)*param_3 != **(uint **)(param_1 + 0x1c)) {
      return;
    }
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  if ((char)param_2[8] == '\x03') {
    // 比较当前序号的低四位，错序路径在 0x8017c6a 设置结果 5。
    if ((*(byte *)(*param_3 + iVar3) & 0xf) == (param_2[1] & 0xfU)) {
      uVar5 = (uint)(ushort)param_2[10] - (uint)(ushort)param_2[0xb] & 0xffff;
      uVar4 = 7U - iVar3 & 0xffff;
      if (uVar5 <= uVar4) {
        uVar4 = uVar5;
      }
      iVar3 = FUN_080179e8(param_1,param_2,*param_3 + iVar3 + 1,uVar4,&local_1a);
      if (iVar3 == 1) {
        FUN_08014314(*(undefined2 *)(param_1 + 4),1);
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = -1;
        *(undefined1 *)(param_2 + 0x12) = 0;
      }
      else if (iVar3 == 2) {
        if (*(char *)(param_1 + 6) == '\x01') {
          bVar1 = 7 < uVar5;
        }
        else if (uVar5 < 7) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if ((*param_2 == 1) && (bVar1)) {
          uVar5 = (uint)local_1a;
          uVar4 = uVar4 - uVar5 & 0xffff;
          if (*(char *)(param_1 + 6) == '\x01') {
            iVar3 = FUN_08017a60(param_2,*param_3 + uVar5 + 1,uVar4);
            if (iVar3 != 1) {
              *(undefined1 *)(param_2 + 8) = 1;
              param_2[0x14] = -1;
              *(undefined1 *)(param_2 + 0x12) = 0;
              return;
            }
          }
          else {
            iVar3 = FUN_08017a60(param_2,*param_3 + uVar5 + 2,uVar4);
            if (iVar3 != 1) {
              *(undefined1 *)(param_2 + 8) = 1;
              param_2[0x14] = -1;
              *(undefined1 *)(param_2 + 0x12) = 0;
              return;
            }
          }
          param_2[1] = param_2[1] + 1;
          *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
          *(undefined1 *)(param_2 + 8) = 5;
          *(undefined1 *)(param_2 + 0x12) = 1;
          FUN_08017b20(param_1,param_2,2);
        }
        else {
          FUN_08014314(*(undefined2 *)(param_1 + 4),1);
          *(undefined1 *)(param_2 + 8) = 1;
          param_2[0x14] = -1;
          *(undefined1 *)(param_2 + 0x12) = 0;
        }
      }
      else if (iVar3 == 0) {
        if (param_2[10] == param_2[0xb]) {
          *(undefined1 *)(param_2 + 8) = 1;
          param_2[0x14] = -1;
          *(undefined1 *)(param_2 + 0x12) = 0;
          FUN_08014314(*(undefined2 *)(param_1 + 4),0);
        }
        else {
          param_2[1] = param_2[1] + 1;
          sVar2 = *param_2;
          if (((sVar2 == 0) || (*param_2 = sVar2 + -1, sVar2 == 1)) && ((char)param_2[5] != '\0')) {
            FUN_08017b20(param_1,param_2,0);
          }
          else {
            *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
          }
        }
      }
    }
    else {
      FUN_08014314(*(undefined2 *)(param_1 + 4),5);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = -1;
      *(undefined1 *)(param_2 + 0x12) = 0;
    }
  }
  return;
}
