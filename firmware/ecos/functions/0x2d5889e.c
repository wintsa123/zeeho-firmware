// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d57722、s、FUN_ram_02d62de0，使用字符串 "[GCU]: Enter:%s "，并访问全局量 LAB_ram_02d58958，根据条件分支处理。
// 名称：FUN_ram_02d5889e
// 地址：0x2d5889e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d5889e(int *param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  char local_19;

  local_19 = '\x05';
  *param_1 = 0;
  *param_2 = 0;
  FUN_ram_02e6869e("[GCU]: Enter:%s \n","DVD_GCU_CALLBACK_GetCurrentAudioAtr");
  iVar1 = FUN_ram_02d57722(&local_19);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("GetDomain Failed\n");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x11e4,
                     "DVD_GCU_CALLBACK_GetCurrentAudioAtr");
    return;
  }
  if (local_19 == '\x03') {
    iVar2 = *(int *)(unaff_gp + -0x25b4);
    iVar1 = *(int *)(iVar2 + 0x3c) + 0x4c;
  }
  else {
    if (local_19 != '\x04') {
      if (local_19 != '\x02') {
        return;
      }
      iVar1 = *(int *)(unaff_gp + -0x25b4);
      *param_1 = *(int *)(iVar1 + 0x38) + 0x44;
      iVar1 = *(int *)(*(int *)(iVar1 + 0x38) + 0x18);
      goto LAB_ram_02d58958;
    }
    FUN_ram_02d62de0(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c));
    iVar2 = *(int *)(unaff_gp + -0x25b4);
    iVar1 = *(int *)(iVar2 + 0x3c) + 0x60;
  }
  *param_1 = iVar1;
  iVar1 = *(int *)(*(int *)(iVar2 + 0x3c) + 0x30);
LAB_ram_02d58958:
  *param_2 = (ushort)*(byte *)(iVar1 + 0x9d);
  return;
}
