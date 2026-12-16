// 功能：在临界区申请诊断接收空间，根据请求总长及占用状态选择主缓冲或备用八字节缓冲，成功时写回可用容量。
// 名称：FUN_08015cc0
// 地址：0x8015cc0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char FUN_08015cc0(undefined4 param_1,uint param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int local_2c;
  int local_28 [4];

  local_28[3] = 0;
  local_28[2] = 0;
  local_28[1] = 0;
  local_28[0] = 0;
  local_2c = 0;
  FUN_0803d674();
  iVar1 = FUN_08015628(param_1,local_28 + 3,local_28 + 2,local_28 + 1,local_28,&local_2c);
  if (iVar1 == 0) {
    cVar2 = '\x01';
  }
  else {
    iVar1 = *(int *)(local_28[0] + 8);
    if ((param_4 == 0) || (cVar2 = *(char *)(local_28[0] + 5), cVar2 != '\x02')) {
      if (*(ushort *)(iVar1 + 8) < param_2) {
        cVar2 = '\x03';
      }
      else {
        if ((*(char *)(local_2c + 8) == '\0') && (**(char **)(iVar1 + 0xc) == '\0')) {
          **(char **)(iVar1 + 0xc) = '\x01';
          *(undefined4 *)(local_2c + 0xc) = *(undefined4 *)(iVar1 + 4);
          *(short *)(local_2c + 0x10) = (short)param_2;
          *(undefined2 *)(*(int *)(iVar1 + 0xc) + 2) = 0;
          *(undefined1 *)(local_2c + 8) = 2;
          *(short *)(*(int *)(iVar1 + 0xc) + 4) = (short)param_1;
          *param_3 = *(undefined2 *)(iVar1 + 8);
        }
        else {
          if (*(char *)(local_2c + 0x20) != '\0' || param_4 != 0) {
            cVar2 = '\x02';
            goto LAB_08015d6c;
          }
          if (8 < param_2) {
            cVar2 = '\x01';
            goto LAB_08015d6c;
          }
          *(undefined1 *)(local_2c + 0x20) = 2;
          *(int *)(local_2c + 0x2c) = local_2c + 0x21;
          *(short *)(local_2c + 0x30) = (short)param_2;
          *(undefined2 *)(local_2c + 0x34) = 0;
          *(short *)(local_2c + 0x38) = (short)param_1;
          // 备用区容量只有 8 字节，主缓冲容量由通道描述符给出。
          *param_3 = 8;
        }
        cVar2 = '\0';
        *(undefined1 *)(local_2c + 0x5c) = 0;
      }
    }
  }
LAB_08015d6c:
  FUN_0803d6b8();
  return cVar2;
}
