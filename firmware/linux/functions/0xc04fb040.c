// 功能：在 ipc_ids 的 idr 中按位置查找下一个 IPC 对象：从给定索引起逐项 idr_find_slowpath，返回找到的对象并把下一索引写回。
// 名称：sysvipc_find_ipc
// 地址：0xc04fb040
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sysvipc_find_ipc(int *param_1,undefined4 param_2,uint param_3,int param_4,int *param_5)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  if (param_4 < (int)(uint)(param_3 == 0)) {
    if (*param_1 < 1) {
      return 0;
    }
  }
  else {
    uVar4 = 0;
    iVar6 = *param_1;
    iVar5 = 0;
    do {
      if (iVar6 <= iVar5) {
        return 0;
      }
      puVar2 = (uint *)param_1[5];
      if ((puVar2 == (uint *)0x0) || ((uVar4 & 0xffffff00) != *puVar2)) {
        uVar1 = idr_find_slowpath(param_1 + 5,uVar4);
        iVar6 = *param_1;
      }
      else {
        uVar1 = puVar2[(uVar4 & 0xff) + 2];
      }
      uVar4 = uVar4 + 1;
      if (uVar1 != 0) {
        iVar5 = iVar5 + 1;
      }
      iVar3 = (int)uVar4 >> 0x1f;
    } while ((int)((iVar3 - param_4) - (uint)(uVar4 < param_3)) < 0 !=
             (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar4 < param_3))));
    if (iVar6 <= iVar5) {
      return 0;
    }
    if ((int)(uint)(param_3 < 0x8000) <= param_4) {
      return 0;
    }
  }
  while( true ) {
    puVar2 = (uint *)param_1[5];
    if ((puVar2 == (uint *)0x0) || ((param_3 & 0xffffff00) != *puVar2)) {
      uVar4 = idr_find_slowpath(param_1 + 5,param_3);
    }
    else {
      uVar4 = puVar2[(param_3 & 0xff) + 2];
    }
    if (uVar4 != 0) break;
    bVar7 = 0xfffffffe < param_3;
    param_3 = param_3 + 1;
    param_4 = param_4 + (uint)bVar7;
    if (param_4 == 0 && param_3 == 0x8000) {
      return 0;
    }
  }
  *param_5 = param_3 + 1;
  param_5[1] = param_4 + (uint)(0xfffffffe < param_3);
  return uVar4;
}
