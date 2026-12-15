// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4cc00、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d4daf0，根据条件分支处理。
// 名称：FUN_ram_02d4da32
// 地址：0x2d4da32
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d4da32(uint param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;
  int local_3c;
  int local_38;
  ushort *local_34;

  local_34 = (ushort *)0x0;
  iVar2 = FUN_ram_02d4cc00(&local_3c,&local_38);
  if (iVar2 < 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1316,
                     "DVD_PGC_Get_SubPictureStreamID_by_VideoDisplayMode");
    FUN_ram_02e6869e("No Video Attribute Found Problem!\n");
    return param_1;
  }
  FUN_ram_02e6869e("[PREG] dAspectRatio:[%d] dPSLBMode:[%d]\n",local_3c,local_38);
  if (0x1f < param_1) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x130f,
                     "DVD_PGC_Get_SubPictureStreamID_by_VideoDisplayMode");
    FUN_ram_02e6869e("SP Stream [%d] Over range\n",param_1);
    return param_1;
  }
  uVar4 = *(uint *)(**(int **)(unaff_gp + -0x25c8) + param_1 * 4 + 0x1c);
  pcVar3 = *(code **)(*(int *)(unaff_gp + -0x25c4) + 0x44);
  (*pcVar3)(&local_34,pcVar3);
  uVar1 = *local_34;
  uVar5 = uVar1 >> 10 & 3;
  FUN_ram_02e6869e("dCurSPSTAtt=0x%x dVideoAspectRatio[0x%d]\n",uVar4,uVar5);
  if ((int)uVar4 < 0) {
    if ((uVar1 >> 10 & 3) == 0) {
      uVar4 = uVar4 >> 0x18 & 0x1f;
      if (local_3c != 3) {
        if (local_3c == 2) {
          *param_2 = uVar5;
        }
        goto LAB_ram_02d4daf0;
      }
LAB_ram_02d4dace:
      *param_2 = 1;
      goto LAB_ram_02d4daf0;
    }
    if (uVar5 == 3) {
      if (local_3c == 3) {
        uVar4 = uVar4 >> 0x10 & 0x1f;
        goto LAB_ram_02d4dace;
      }
      if (local_3c == 2) {
        if (local_38 == 2) {
          uVar4 = uVar4 >> 8;
        }
        else if (local_38 != 1) goto LAB_ram_02d4daee;
        *param_2 = 0;
        uVar4 = uVar4 & 0x1f;
        goto LAB_ram_02d4daf0;
      }
    }
  }
LAB_ram_02d4daee:
  uVar4 = param_1;
LAB_ram_02d4daf0:
  FUN_ram_02e6869e("**** dStreamNum [%d] dHitStramNum  [%d] pSupMode[%d]\n",param_1,uVar4,*param_2);
  return uVar4;
}
