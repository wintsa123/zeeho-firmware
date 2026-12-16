// 功能：模块加载时修正并登记其 __bug_table 的地址与相对索引
// 名称：module_bug_finalize
// 地址：0xc052e2f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void module_bug_finalize(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  *(undefined4 *)(param_3 + 0x128) = 0;
  *(undefined4 *)(param_3 + 0x11c) = 0;
  uVar2 = *(ushort *)(param_1 + 0x30);
  iVar4 = param_2[(uint)*(ushort *)(param_1 + 0x32) * 10 + 4];
  if (1 < uVar2) {
    uVar5 = 1;
    do {
      iVar3 = strcmp((char *)(param_1 + param_2[10] + iVar4),"__bug_table");
      if (iVar3 == 0) {
        *(int *)(param_3 + 0x128) = param_2[0xd];
        *(uint *)(param_3 + 0x11c) = (uint)param_2[0xf] >> 3;
        break;
      }
      uVar5 = uVar5 + 1;
      param_2 = param_2 + 10;
    } while (uVar5 != uVar2);
  }
  *(int **)(param_3 + 0x124) = &DAT_c081cf64;
  *(int *)(param_3 + 0x120) = DAT_c081cf64;
  piVar1 = (int *)(DAT_c081cf64 + 4);
  DAT_c081cf64 = param_3 + 0x120;
  *piVar1 = param_3 + 0x120;
  return;
}
