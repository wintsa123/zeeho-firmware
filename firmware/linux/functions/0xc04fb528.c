// 功能：IPC 对象的通用 get 流程：对 ipc_ids 加写锁，遍历已有对象按 key 匹配；无则按 IPC_CREAT/IPC_EXCL 策略调用创建回调，并检查权限及安全钩子后返回 id。
// 名称：ipcget
// 地址：0xc04fb528
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipcget(undefined4 param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if (*param_4 == 0) {
    down_write(param_2 + 2);
    iVar1 = (*(code *)*param_3)(param_1,param_4);
    up_write(param_2 + 2);
    return iVar1;
  }
  uVar4 = param_4[1];
  down_write(param_2 + 2);
  iVar1 = *param_4;
  if (0 < *param_2) {
    iVar6 = 0;
    uVar5 = 0;
    do {
      puVar3 = (uint *)param_2[5];
      if ((puVar3 == (uint *)0x0) || ((uVar5 & 0xffffff00) != *puVar3)) {
        uVar2 = idr_find_slowpath(param_2 + 5,uVar5);
      }
      else {
        uVar2 = puVar3[(uVar5 & 0xff) + 2];
      }
      if (uVar2 != 0) {
        iVar6 = iVar6 + 1;
        if (iVar1 == *(int *)(uVar2 + 8)) {
          if ((uVar4 & 0x600) == 0x600) {
            iVar1 = -0x11;
          }
          else if (((code *)param_3[2] == (code *)0x0) ||
                  (iVar1 = (*(code *)param_3[2])(uVar2,param_4), iVar1 == 0)) {
            iVar1 = ipcperms(param_1,uVar2,(int)(short)param_4[1]);
            if (iVar1 == 0) {
              iVar1 = (*(code *)param_3[1])(uVar2,param_4[1]);
              if (iVar1 == 0) {
                iVar1 = *(int *)(uVar2 + 4);
              }
            }
            else {
              iVar1 = -0xd;
            }
          }
          goto LAB_c04fb5da;
        }
      }
      uVar5 = uVar5 + 1;
    } while (iVar6 < *param_2);
  }
  if ((int)(uVar4 << 0x16) < 0) {
    iVar1 = (*(code *)*param_3)(param_1,param_4);
  }
  else {
    iVar1 = -2;
  }
LAB_c04fb5da:
  up_write(param_2 + 2);
  return iVar1;
}
